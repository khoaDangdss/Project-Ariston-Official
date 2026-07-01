// =============================================================================
// PROJECT ARISTON
// A physics & unit conversion calculator
// Contact: projectariston@proton.me
// =============================================================================

#include <iostream>
#include <cmath>
#include <string>
#include <limits>

// ---------------------------------------------------------------------------
// HELPERS
// ---------------------------------------------------------------------------

// Read a non-negative float from stdin, re-prompting with errMsg on failure.
float getPositiveFloat(const std::string& prompt, const std::string& errMsg) {
    float value;
    std::cout << prompt;
    std::cin  >> value;
    while (value < 0) {
        std::cout << errMsg;
        std::cin  >> value;
    }
    return value;
}

// Read an integer in [lo, hi], re-prompting on out-of-range.
int getIntInRange(const std::string& prompt, const std::string& errMsg, int lo, int hi) {
    int value;
    std::cout << prompt;
    std::cin  >> value;
    while (value < lo || value > hi) {
        std::cout << errMsg;
        std::cin  >> value;
    }
    return value;
}

// Ask a yes/no question (1 = yes, anything else = no).
bool askYesNo(const std::string& prompt) {
    int ans;
    std::cout << prompt;
    std::cin  >> ans;
    return (ans == 1);
}

// ---------------------------------------------------------------------------
// PHYSICAL CONSTANTS
// ---------------------------------------------------------------------------

static const float G_EARTH  = 9.80665f; // Standard gravity (m/s²)
static const float G_APPROX = 10.0f;    // Approximation used in course (N/kg)

// ============================================================================
// MODULE 1: MECHANICS & KINEMATICS
// ============================================================================

// Speed: V = d / t
float cal_speed() {
    float distance = std::abs(
        getPositiveFloat("Enter the distance the object moved (m): ",
                         "Distance must be non-negative. Try again: ")
    );
    float time = getPositiveFloat(
        "Enter the time the object needs (s): ",
        "Time is a scalar quantity — it cannot be negative. Try again: "
    );
    return distance / time;
}

// Acceleration: a = ΔV / t
float cal_acceleration() {
    float v0, v1;
    std::cout << "V0 = "; std::cin >> v0;
    std::cout << "V1 = "; std::cin >> v1;
    float delta_v = v1 - v0;
    float t = getPositiveFloat(
        "t = ",
        "Time is a scalar quantity — it cannot be negative. Try again: "
    );
    return delta_v / t;
}

// Force (Newton's 2nd Law): F = m * a
float cal_force() {
    float mass = getPositiveFloat(
        "Enter the mass of the object (kg): ",
        "Mass is a scalar quantity — it cannot be negative. Try again: "
    );
    float a;
    std::cout << "Enter the acceleration of the object (m/s²): ";
    std::cin  >> a;
    return mass * a;
}

// Weight: P = m * g  (using g ≈ 10 N/kg for course approximation)
float cal_weight() {
    float mass = getPositiveFloat(
        "Enter the mass of the object (kg): ",
        "Mass is a scalar quantity — it cannot be negative. Try again: "
    );
    return mass * G_APPROX;
}

// Mechanical impulse: J = F * t
float cal_impulse() {
    float force;
    std::cout << "F = "; std::cin >> force;
    float time = getPositiveFloat(
        "t = ",
        "Time is a scalar quantity — it cannot be negative. Try again: "
    );
    return force * time;
}

// ============================================================================
// MODULE 2: DENSITY & HYDROSTATICS
// ============================================================================

// Mass density: D = m / V
float cal_mass_density() {
    float mass = getPositiveFloat(
        "m = ",
        "Mass is a scalar quantity — it cannot be negative. Try again: "
    );
    float volume = getPositiveFloat(
        "V = ",
        "Volume is a scalar quantity — it cannot be negative. Try again: "
    );
    return mass / volume;
}

// Weight density: d = P / V
float cal_weight_density() {
    float weight = getPositiveFloat(
        "P (weight, N) = ",
        "Weight is a scalar quantity — it cannot be negative. Try again: "
    );
    float volume = getPositiveFloat(
        "V = ",
        "Volume is a scalar quantity — it cannot be negative. Try again: "
    );
    return weight / volume;
}

// Relation between densities: d = D * g_approx
float cal_density_relation() {
    float mass_density = getPositiveFloat(
        "D (mass density, kg/m³) = ",
        "Mass density is a scalar quantity — it cannot be negative. Try again: "
    );
    return G_APPROX * mass_density;
}

// Mechanical pressure: p = F / S
float cal_mec_pressure() {
    float force = std::abs([&]() -> float {
        float f;
        std::cout << "F = "; std::cin >> f;
        return f;
    }());
    float area = getPositiveFloat(
        "S (area, m²) = ",
        "Area is a scalar quantity — it cannot be negative. Try again: "
    );
    return force / area;
}

// Liquid pressure: p = d * h
float cal_liquid_pressure() {
    float height = getPositiveFloat(
        "h (height, m) = ",
        "Height is a scalar quantity — it cannot be negative. Try again: "
    );
    float d = getPositiveFloat(
        "d (weight density, N/m³) = ",
        "Weight density is a scalar quantity — it cannot be negative. Try again: "
    );
    return d * height;
}

// Archimedes buoyant force: FA = d * V
float cal_archimedes() {
    float d = getPositiveFloat(
        "d (weight density of liquid, N/m³) = ",
        "Weight density is a scalar quantity — it cannot be negative. Try again: "
    );
    float volume = getPositiveFloat(
        "V (submerged volume, m³) = ",
        "Volume is a scalar quantity — it cannot be negative. Try again: "
    );
    return d * volume;
}

// ============================================================================
// MODULE 3: WORK, ENERGY & POWER
// ============================================================================

// Mechanical work (simple): A = F * s
float cal_work_simple() {
    float force = std::abs([&]() -> float {
        float f;
        std::cout << "F = "; std::cin >> f;
        return f;
    }());
    float s = std::abs([&]() -> float {
        float v;
        std::cout << "s = "; std::cin >> v;
        return v;
    }());
    return force * s;
}

// Mechanical work (with angle): A = F * s * cos(α)
float cal_work_angle() {
    float force = std::abs([&]() -> float {
        float f;
        std::cout << "F = "; std::cin >> f;
        return f;
    }());
    float s = std::abs([&]() -> float {
        float v;
        std::cout << "s = "; std::cin >> v;
        return v;
    }());
    float alpha = getPositiveFloat(
        "\u03b1 (degrees) = ",
        "\u03b1 cannot be negative. Try again: "
    );
    // Convert degrees to radians for std::cos
    float alpha_rad = alpha * (static_cast<float>(M_PI) / 180.0f);
    return force * s * std::cos(alpha_rad);
}

// Power: P = A / t
float cal_power() {
    float work = getPositiveFloat(
        "A (work, J) = ",
        "Work is a scalar quantity — it cannot be negative. Try again: "
    );
    float t = getPositiveFloat(
        "t (time, s) = ",
        "Time is a scalar quantity — it cannot be negative. Try again: "
    );
    return work / t;
}

// Kinetic energy: KE = (1/2) * m * v²
// FIXED: was `(1/2)*mass*v²` which equals 0 due to integer division.
float cal_kinetic_energy() {
    float mass = getPositiveFloat(
        "m (kg) = ",
        "Mass is a scalar quantity — it cannot be negative. Try again: "
    );
    float speed;
    std::cout << "V (m/s) = "; std::cin >> speed;
    speed = std::abs(speed);
    return 0.5f * mass * (speed * speed);
}

// Gravitational potential energy: Ep = m * g * h
float cal_GPE() {
    float mass = getPositiveFloat(
        "m (kg) = ",
        "Mass is a scalar quantity — it cannot be negative. Try again: "
    );
    float height = getPositiveFloat(
        "h (m) = ",
        "Height is a scalar quantity — it cannot be negative. Try again: "
    );
    return mass * G_EARTH * height;
}

// Mechanical efficiency: H = (A_useful / A_total) * 100%
float cal_efficiency() {
    float a_useful = getPositiveFloat(
        "A_useful (J) = ",
        "Work is a scalar quantity — it cannot be negative. Try again: "
    );
    float a_total = getPositiveFloat(
        "A_total (J) = ",
        "Work is a scalar quantity — it cannot be negative. Try again: "
    );
    return (a_useful / a_total) * 100.0f;
}

// ============================================================================
// MODULE 4: ELECTRICITY
// ============================================================================

// Ohm's Law: I = U / R
float cal_current() {
    float U = getPositiveFloat(
        "U (voltage, V) = ",
        "Voltage is a scalar quantity — it cannot be negative. Try again: "
    );
    float R = getPositiveFloat(
        "R (resistance, Ω) = ",
        "Resistance is a scalar quantity — it cannot be negative. Try again: "
    );
    return U / R;
}

// Electrical power: P = U * I
float cal_elec_power() {
    float U = getPositiveFloat(
        "U (voltage, V) = ",
        "Voltage is a scalar quantity — it cannot be negative. Try again: "
    );
    float I = getPositiveFloat(
        "I (current, A) = ",
        "Current is a scalar quantity — it cannot be negative. Try again: "
    );
    return U * I;
}

// Electrical work: A = P * t
float cal_elec_work() {
    float P = getPositiveFloat(
        "P_elec (power, W) = ",
        "Electrical power is a scalar quantity — it cannot be negative. Try again: "
    );
    float t = getPositiveFloat(
        "t (time, s) = ",
        "Time is a scalar quantity — it cannot be negative. Try again: "
    );
    return P * t;
}

// Conductor resistance: R = ρ * l / S
float cal_resistance() {
    float rho = getPositiveFloat(
        "\u03c1 (resistivity, Ω·m) = ",
        "\u03c1 is a scalar quantity — it cannot be negative. Try again: "
    );
    float l = getPositiveFloat(
        "l (length, m) = ",
        "Length is a scalar quantity — it cannot be negative. Try again: "
    );
    float S = getPositiveFloat(
        "S (cross-sectional area, m²) = ",
        "Cross-sectional area is a scalar quantity — it cannot be negative. Try again: "
    );
    return rho * l / S;
}

// ============================================================================
// MODULE 5: UNIT CONVERTER
// ============================================================================

// --- Mass ---
void conv_lb_kg(float lb)     { std::cout << lb << " lb = " << lb * 0.453592f    << " kg\n"; }
void conv_oz_g(float oz)      { std::cout << oz << " oz = " << oz * 28.3495f     << " g\n"; }
void conv_lb_oz(float lb)     { std::cout << lb << " lb = " << lb * 16.0f        << " oz\n"; }

// --- Volume ---
void conv_galus_galuk(float g){ std::cout << g  << " gal(US) = " << g * 0.832674f  << " gal(UK)\n"; }
void conv_galus_l(float g)    { std::cout << g  << " gal(US) = " << g * 3.78541f   << " L\n"; }
void conv_galuk_l(float g)    { std::cout << g  << " gal(UK) = " << g * 4.54609f   << " L\n"; }

// --- Area ---
void conv_acre_m2(float acre) { std::cout << acre << " acre = " << acre * 4046.856f       << " m\u00B2\n"; }
void conv_m2_acre(float m2)   { std::cout << m2   << " m\u00B2 = " << m2 * 0.000247105f  << " acre\n"; }

// --- Speed ---
void conv_mph_kmh(float mph)  { std::cout << mph << " mph = "   << mph * 1.60934f  << " km/h\n"; }
void conv_kmh_mph(float kmh)  { std::cout << kmh << " km/h = "  << kmh / 1.60934f  << " mph\n"; }

// ============================================================================
// MENU HELPER: print header
// ============================================================================
void printHeader() {
    std::cout << "\n===================================================================\n";
    std::cout <<   "                    WELCOME TO PROJECT ARISTON                    \n";
    std::cout <<   "===================================================================\n";
    std::cout <<   "  Note: Press [CTRL+C] to exit at any time.\n";
    std::cout <<   "  Bug reports: projectariston@proton.me\n";
    std::cout <<   "===================================================================\n\n";
}

// ============================================================================
// MODULE MENUS
// ============================================================================

void menu_mechanics() {
    std::cout << "\n--- MECHANICS & KINEMATICS ---\n";
    std::cout << "  [1] Speed (V)\n";
    std::cout << "  [2] Acceleration (a)\n";
    std::cout << "  [3] Force — Newton's 2nd Law (F)\n";
    std::cout << "  [4] Weight (P)\n";
    std::cout << "  [5] Mechanical Impulse (J)\n";

    int choice = getIntInRange("Choose: ", "Invalid choice. Try again: ", 1, 5);

    switch (choice) {
        case 1: {
            float speed = cal_speed();
            std::cout << ">> Speed = " << speed << " m/s\n";
            if (askYesNo("Convert to km/h? (1 = yes, 2 = no): "))
                std::cout << ">> Speed = " << speed * 3.6f << " km/h\n";
            break;
        }
        case 2: {
            float a = cal_acceleration();
            std::cout << ">> Acceleration = " << a << " m/s²\n";
            break;
        }
        case 3: {
            float f = cal_force();
            std::cout << ">> F = " << f << " N\n";
            break;
        }
        case 4: {
            float w = cal_weight();
            std::cout << ">> Weight ≈ " << w << " N\n";
            break;
        }
        case 5: {
            float J = cal_impulse();
            std::cout << ">> J = " << J << " N·s\n";
            break;
        }
    }
}

void menu_density() {
    std::cout << "\n--- DENSITY & HYDROSTATICS ---\n";
    std::cout << "  [1] Mass Density (D)\n";
    std::cout << "  [2] Weight Density (d)\n";
    std::cout << "  [3] Relation Between Densities (D → d)\n";
    std::cout << "  [4] Mechanical Pressure (p)\n";
    std::cout << "  [5] Liquid Pressure (p)\n";
    std::cout << "  [6] Archimedes' Buoyant Force (FA)\n";

    int choice = getIntInRange("Choose: ", "Invalid choice. Try again: ", 1, 6);

    switch (choice) {
        case 1: {
            float D = cal_mass_density();
            std::cout << ">> D = " << D << " kg/m³\n";
            break;
        }
        case 2: {
            float d = cal_weight_density();
            std::cout << ">> d = " << d << " N/m³\n";
            if (askYesNo("Convert to mass density (D)? (1 = yes, 2 = no): "))
                std::cout << ">> D = " << d / G_APPROX << " kg/m³\n";
            break;
        }
        case 3: {
            float d = cal_density_relation();
            std::cout << ">> d = " << d << " N/m³\n";
            break;
        }
        case 4: {
            float p = cal_mec_pressure();
            std::cout << ">> p = " << p << " N/m² (Pa)\n";
            break;
        }
        case 5: {
            float p = cal_liquid_pressure();
            std::cout << ">> p = " << p << " Pa\n";
            if (askYesNo("Convert to atm? (1 = yes, 2 = no): "))
                std::cout << ">> p = " << p / 101325.0f << " atm\n";
            break;
        }
        case 6: {
            float FA = cal_archimedes();
            std::cout << ">> FA = " << FA << " N\n";
            break;
        }
    }
}

void menu_energy() {
    std::cout << "\n--- WORK, ENERGY & POWER ---\n";
    std::cout << "  [1] Mechanical Work (A)\n";
    std::cout << "  [2] Power (P)\n";
    std::cout << "  [3] Kinetic Energy (KE)\n";
    std::cout << "  [4] Gravitational Potential Energy (Ep)\n";
    std::cout << "  [5] Mechanical Efficiency (H)\n";

    int choice = getIntInRange("Choose: ", "Invalid choice. Try again: ", 1, 5);

    switch (choice) {
        case 1: {
            std::cout << "  [1] A = F · s\n";
            std::cout << "  [2] A = F · s · cos(α)\n";
            int formula = getIntInRange("Choose formula: ", "Invalid. Try again: ", 1, 2);
            float work = (formula == 1) ? cal_work_simple() : cal_work_angle();
            std::cout << ">> A = " << work << " J\n";
            break;
        }
        case 2: {
            float P = cal_power();
            std::cout << ">> P = " << P << " W\n";
            break;
        }
        case 3: {
            float KE = cal_kinetic_energy();
            std::cout << ">> KE = " << KE << " J\n";
            break;
        }
        case 4: {
            float Ep = cal_GPE();
            std::cout << ">> Ep = " << Ep << " J\n";
            break;
        }
        case 5: {
            float H = cal_efficiency();
            std::cout << ">> H = " << H << " %\n";
            break;
        }
    }
}

void menu_electricity() {
    std::cout << "\n--- ELECTRICITY ---\n";
    std::cout << "  [1] Ohm's Law — Current (I)\n";
    std::cout << "  [2] Electrical Power (P)\n";
    std::cout << "  [3] Electrical Work (A)\n";
    std::cout << "  [4] Conductor Resistance (R)\n";

    int choice = getIntInRange("Choose: ", "Invalid choice. Try again: ", 1, 4);

    switch (choice) {
        case 1: {
            float I = cal_current();
            std::cout << ">> I = " << I << " A\n";
            if (askYesNo("Convert to mA? (1 = yes, 2 = no): "))
                std::cout << ">> I = " << I * 1000.0f << " mA\n";
            break;
        }
        case 2: {
            float P = cal_elec_power();
            std::cout << ">> P = " << P << " W\n";
            break;
        }
        case 3: {
            float A = cal_elec_work();
            std::cout << ">> A = " << A << " J\n";
            break;
        }
        case 4: {
            float R = cal_resistance();
            std::cout << ">> R = " << R << " \u03A9\n";
            break;
        }
    }
}

void menu_converter() {
    std::cout << "\n--- UNIT CONVERTER ---\n";
    std::cout << "  [1] Mass\n";
    std::cout << "  [2] Volume\n";
    std::cout << "  [3] Area\n";
    std::cout << "  [4] Speed\n";

    int cat = getIntInRange("Choose category: ", "Invalid choice. Try again: ", 1, 4);

    if (cat == 1) {
        std::cout << "  [1] Pound \u22D9 Kilogram\n";
        std::cout << "  [2] Ounce \u22D9 Gram\n";
        std::cout << "  [3] Pound \u22D9 Ounce\n";
        int sub = getIntInRange("Option: ", "Invalid. Try again: ", 1, 3);
        float x = getPositiveFloat("x = ", "Value cannot be negative. Try again: ");
        if      (sub == 1) conv_lb_kg(x);
        else if (sub == 2) conv_oz_g(x);
        else               conv_lb_oz(x);

    } else if (cat == 2) {
        std::cout << "  [1] gal(US) \u22D9 gal(UK)\n";
        std::cout << "  [2] gal(US) \u22D9 L\n";
        std::cout << "  [3] gal(UK) \u22D9 L\n";
        int sub = getIntInRange("Option: ", "Invalid. Try again: ", 1, 3);
        float x = getPositiveFloat("x = ", "Value cannot be negative. Try again: ");
        if      (sub == 1) conv_galus_galuk(x);
        else if (sub == 2) conv_galus_l(x);
        else               conv_galuk_l(x);

    } else if (cat == 3) {
        std::cout << "  [1] acre \u22D9 m\u00B2\n";
        std::cout << "  [2] m\u00B2 \u22D9 acre\n";
        int sub = getIntInRange("Option: ", "Invalid. Try again: ", 1, 2);
        float x = getPositiveFloat("x = ", "Value cannot be negative. Try again: ");
        if (sub == 1) conv_acre_m2(x);
        else          conv_m2_acre(x);

    } else {
        std::cout << "  [1] mph \u22D9 km/h\n";
        std::cout << "  [2] km/h \u22D9 mph\n";
        int sub = getIntInRange("Option: ", "Invalid. Try again: ", 1, 2);
        float x = getPositiveFloat("x = ", "Value cannot be negative. Try again: ");
        if (sub == 1) conv_mph_kmh(x);
        else          conv_kmh_mph(x);
    }
}

// ============================================================================
// ENTRY POINT
// ============================================================================

int main() {
    while (true) {
        printHeader();

        std::cout << "  [1] Mechanics & Kinematics\n";
        std::cout << "  [2] Density & Hydrostatics\n";
        std::cout << "  [3] Work, Energy & Power\n";
        std::cout << "  [4] Electricity\n";
        std::cout << "  [5] Unit Converter\n\n";

        int module = getIntInRange("Choose module: ", "Invalid choice. Try again: ", 1, 5);

        switch (module) {
            case 1: menu_mechanics();   break;
            case 2: menu_density();     break;
            case 3: menu_energy();      break;
            case 4: menu_electricity(); break;
            case 5: menu_converter();   break;
        }

        std::cout << "\n";
    }

    return 0;
}
