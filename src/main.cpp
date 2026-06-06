#include <iostream>
#include<cmath>
using namespace std;
//Calculation function.
//MODULE [1]: MECHANICS & KINEMATICS
float cal_speed(){
	float distance;
	float time;
	cout<<"Enter the distance the object moved(m): ";
	cin>>distance;
	if (distance<0){
		distance = -distance;
	}
	cout <<"Enter the time the object need(s): ";
	cin>>time;
	while (time<0){
		cout<<"Time couldn't have a negative value.";
		cin>>time;
	}
	return distance/time;
}
float cal_a(){
	float speed_0;
	cout<<"V0= ";
	cin>>speed_0;
	float speed_1;
	cout<<"V1= ";
	cin>>speed_1;
	float delta_v = speed_1-speed_0;
	float t;
	cout<<"t= ";
	cin>>t;
	while (t<0){
		cout<<"Time is a scalar quantity, it couldn't have a negative value: ";
		cin>>t;
	}
	return delta_v/t;
}
float cal_f_m(){
	float mass;
	float a;
	cout<<"Enter the mass of the object: ";
	cin>>mass;
	if (mass<0){
		cout<<"Mass is scalar quantity, it couldn't have a negative value: ";
		cin>>mass;
	}
	cout<<"Enter the acceleration of the object: ";
	cin>>a;
	return mass*a;
}
float cal_p(){
	float mass;
	cout<<"Enter the mass of the object: ";
	cin>>mass;
	while (mass<=0){
		cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
		cin>>mass;
	}
	return mass*10;
}
float mec_j(){
	float force;
	float time;
	cout<<"F= ";
	cin>>force;
	cout<<"t= ";
	cin>>time;
	while (time<0){
		cout<<"Time is a scalar quantity, it couldn't have a negative value: ";
		cin>>time;
	}
	return force*time;
}
//MODULE 2: DENSITY & HYDROSTATICS
float mass_d(){
	float mass;
	float volume;
	cout<<"m= ";
	cin>>mass;
	while (mass<0){
		cout<<"Mass is a scalar quantity, it couldn't have a negative value.";
		cin>>mass;
	}
	cout<<"V= ";
	cin>>volume;
	while (volume<0){
		cout<<"Volume is a scalar quantity, it couldn't have a negative value.";
		cin>>volume;
	}
	return mass/volume;
}
float weight_d(){
	float weight;
	float volume;
	cout<<"P= ";
	cin>>weight;
	while (weight<0){
		cout<<"Weight is a scalar quantity, it couldn't have a negative value.";
		cin>>weight;
	}
	cout<<"V= ";
	cin>>volume;
	while (volume<0){
		cout<<"Volume is a scalar quantity. It couldn't have a negative value: ";
		cin>>volume;
	}
	return weight/volume;
}
float rel_dens(){
	float mass_density;
	cout<<"D= ";
	cin>>mass_density;
	while (mass_density<0){
		cout<<"Mass Density is a scalar quantity, it couldn't have a negative value: ";
		cin>>mass_density;
	}
	return 10*mass_density;
}
float mec_p(){
	float force;
	float square;
	cout<<"F= ";
	cin>>force;
	if (force<0){
		force =-force;
	}
	cout<<"S= ";
	cin>>square;
	while (square<0){
		cout<<"Square is a scalar quantity, it couldn't have a negative value.";
		cin>>square;
	}
	return force/square;
}
float liq_p(){
	float height;
	float d;
	cout<<"h= ";
	cin>>height;
	while (height<0){
		cout<<"Height is a scalar quantity, it couldn't have a negative value: ";
		cin>>height;
	}
	cout<<"d= ";
	cin>>d;
	while (d<0){
		cout<<"d is a scalar quantity, it couldn't have a negative value: ";
		cin>>d;
	}
	return d*height;
}
float arc_f(){
	float d;
	float volume;
	cout<<"d= ";
	cin>>d;
	while (d<0){
		cout<<"Weight Density is a scalar quantity, it couldn't have a negative value: ";
		cin>>d;
	}
	cout<<"V= ";
	cin>>volume;
	while (volume<0){
		cout<<"Volume is a scalar quantity, it couldn't have a negative value: ";
		cin>>volume;
	}
	return d*volume;
}
//MODULE [3]: WORK,ENERGY,POWER.
float mec_a_1(){
	float force;
	float s;
	cout<<"F= ";
	cin>>force;
	if (force<0){
		force=-force;
	}
	cout<<"s= ";
	cin>>s;
	if (s<0){
		s=-s;
	}
	return force*s;
}
float mec_a_2(){
	float force;
	float s;
	float alpha;
	cout<<"F= ";
	cin>>force;
	if (force<0){
		force=-force;
	}
	cout<<"s= ";
	cin>>s;
	if (s<0){
		s=-s;
	}
	cout<<"\u03b1= ";
	cin>>alpha;
	while (alpha<0){
		cout<<"\u03b1 couldn't have a negative value: ";
		cin>>alpha;
	}
	return force*s*cos(alpha);
}
float power(){
	float work;
	float t;
	cout<<"A= ";
	cin>>work;
	while (work<0){
		cout<<"Work is a scalar quantity, it couldn't have a negative value: ";
		cin>>work;
	}
	cout<<"t= ";
	cin>>t;
	while (t<0){
		cout<<"Time is a scalar quantity, it couldn't have a negative value: ";
		cin>>t;
	}
	return work/t;
}
float k_e(){
	float mass;
	float speed;
	cout<<"m= ";
	cin>>mass;
	while (mass<0){
		cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
		cin>>mass;
	}
	cout<<"V= ";
	cin>>speed;
	if (speed<0){
		speed=-speed;
	}
	float speed_pow=pow(speed,2);
	return (1/2)*mass*speed_pow;
}
float GPE(){
	float mass;
	float g=9.80665;
	float height;
	cout<<"m= ";
	cin>>mass;
	while (mass<0){
		cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
		cin>>mass;
	}
	cout<<"h= ";
	cin>>height;
	while (height<0){
		cout<<"Height is a scalar quantity, it couldn't have a negative value.";
		cin>>height;
	}
	return mass*g*height;
}
float mec_h(){
	float a_i;
	float a_tp;
	cout<<"A_useful= ";
	cin>>a_i;
	cout<<"A_total= ";
	cin>>a_tp;
	while (a_i<0 or a_tp<0){
		cout<<"Work is a scalar quantity, it couldn't have a negative value: ";
		if (a_i<0){
			cin>>a_i;
		}
		else {
			cin>>a_tp;
		}
	}
	float A=a_i/a_tp;
	return A*100;
}
//MODULE[4]:ELECTRICITY.
float I(){
	float U;
	float R;
	cout<<"U= ";
	cin>>U;
	while (U<0){
		cout<<"Voltage is a scalar quantity, it couldn't have a negative value: ";
		cin>>U;
	}
	cout<<"R= ";
	cin>>R;
	while (R<0){
		cout<<"Resistance is a scalar quantity, it couldn't have a negative value: ";
		cin>>R;
	}
	return U/R;
}
float P_elec(){
	float U;
	float I;
	cout<<"U=";
	cin>>U;
	while(U<0){
		cout<<"Voltage is a scalar quantity, it couldn't have a negative value: ";
		cin>>U;
	}
	cout<<"I= ";
	cin>>I;
	while (I<0){
		cout<<"Electrical current is a scalar quantity, it couldn't have a negative value: ";
		cin>>I;
	}
	return U*I;
}
float A_elec(){
	float P_elec;
	float t;
	cout<<"P_elec= ";
	cin>>P_elec;
	while (P_elec<0){
		cout<<"Electrical power is a scalar quantity, it couldn't have a negative value= ";
		cin>>P_elec;
	}
	cout<<"t= ";
	cin>>t;
	while (t<0){
		cout<<"Time is a scalar quantity, it couldn't have a negative value= ";
		cin>>t;
	}
	return P_elec*t;
}
float conductor_r(){
	float rho;
	float l;
	float cross_sec_s;
	cout<<"ρ= ";
	cin>>rho;
	while (rho<0){
		cout<<"ρ is a scalar quantity, it couldn't have a negative value: ";
		cin>>rho;
	}
	cout<<"l= ";
	cin>>l;
	while (l<0){
		cout<<"Length of the conductor is a scalar quantity, it couldn't have a negative value: ";
		cin>>l;
	}
	cout<<"S= ";
	cin>>cross_sec_s;
	while (cross_sec_s<0){
		cout<<"Cross sectional area is a scalar quantity, it couldn't have a negative value: ";
		cin>>cross_sec_s;
	}
	return rho*l/cross_sec_s;
}
//MODULE[5]:CONVERTER.
void conv_lb_kg(float pound){
	cout<<pound<<" lb = "<<pound*0.45<<" Kg.\n";
	return;
}
void conv_oz_g (float ounce){
	cout<<ounce<<" oz = "<<ounce*28.35<<" g.\n";
	return;
}
void conv_lb_oz(float lb){
	cout<<lb<<" lb"<<lb*16<<" oz.\n";
	return;
}
void conv_galus_galuk(float gal_us){
	cout<<gal_us<<" gal(US) = "<<gal_us*0.8327<<" gal(UK).\n";
	return;
}
void conv_galus_l(float gal_us){
	cout<<gal_us<<" gal(US) = "<<gal_us*3.785<<" L.\n";
	return;
}
void conv_galuk_l(float gal_uk){
	cout<<gal_uk<<" gal(UK) = "<<gal_uk*4.546<<" L.\n";
	return;
}
void conv_acre_ms(float acre){
	cout<<acre<<" acre = "<<acre*4046.85642<<" m\u00B2. \n";
	return;
}
void conv_ms_acre(float s_me){
	cout<<s_me<<" m\u00B2 = "<<s_me*0.000247105381<<" acre.\n";
	return;
}
void conv_mph_kmh(float mph){
	cout<<mph<<" mph = "<<mph*1.609344<<" Km/h.\n";
	return;
}
void conv_kmh_mph(float kmh){
	cout<<kmh<<" Km/h = "<<kmh/1.609344<<" mph.\n";
	return;
}

//MAIN FUNC
int main(){
	while (1==1){
		int ans;
		cout<<"Note: [CTRL+C] to cancel. This is beta version. Please Report bugs at: projectariston@proton.me\n";
		cout<<"===================================================================\n";
		cout<<"			WELCOME TO PROJECT ARISTON\n";
		cout<<"===================================================================\n";
		cout<<"[1]MECHANICS & KINEMATICS. \n";
		cout<<"[2]DENSITY & HYDROSTATICS. \n";
		cout<<"[3]WORK, ENERGY, POWER.\n";
		cout<<"[4]ELECTRICITY.\n";
		cout<<"[5]UNIT CONVERTER.\n";
		cout<<"Choose the module: ";
		cin>>ans;
		while (0>=ans or ans>5){
			cout<<"Invalid choice";
			cout<<"Please enter a valid choice: ";
			cin>>ans;
		}
		if (ans==1){
			cout<<"[1]SPEED(V) \n";
			cout<<"[2]ACCELERATION(a)\n";
			cout<<"[3]FORCE(2nd LAW OF MOTION)\n";
			cout<<"[4]WEIGHT\n";
			cout<<"[5]MECHANICAL IMPULSE(J)\n";
			int ans_01;
			cout<<"Which quantities you wanna calculate: ";
			cin>>ans_01;
			while (0>=ans_01 or ans_01>5){
				cout<<"Invalid choice.\n"<<"Enter a valid choice: ";
				cin>>ans_01;
			}
			if (ans_01==1){
				float speed = cal_speed();
				cout<<"The speed of the object is "<<speed<<"m/s.\n";
				int ans_01_1;
				cout<<"Do you want to convert it to Km/h(1 for y, 2 for n): ";
				cin>>ans_01_1;
				if (ans_01_1==1){
					float conv_speed = speed*3.6;
					cout<<"Speed: "<<conv_speed<<"Km/h.\n";
				}
				else {
					cout<<"K";
				}  
			}
			else if (ans_01==2){
				float acceleration=cal_a();
				cout<<"The acceleration of this object is: "<<acceleration<<" S/t^2\n";
			}
			else if (ans_01==3){
				float force=cal_f_m();
				cout<<"F= "<<force<<"N.\n";
			}
			else if (ans_01==4){
				float weight = cal_p();
				cout<<"The weight of the object on earth is about: "<<weight<<" N.\n";
			}
			else if (ans_01==5){
				float J = mec_j();
				cout<<"J= "<<J<<" N.s\n";
			}
		}
		else if (ans==2){
			cout<<"[1]MASS DENSITY(D).\n";
			cout<<"[2]WEIGHT DENSITY(d).\n";
			cout<<"[3]RELATION BETWEEN DENSITIES.\n";
			cout<<"[4]MECHANICAL PRESSURE(p).\n";
			cout<<"[5]LIQUID PRESSURE(p).\n";
			cout<<"[6]ARCHIMEDES' BUOYANT FORCE(FA).\n";
			int ans_02;
			cout<<"Choose the quantity you wanna calculate: ";
			cin>>ans_02;
			while (ans_02<1 or ans_02>6){
				cout<<"Invalid choice.Please choose a valid choice: ";
				cin>>ans_02;
			}
			if (ans_02==1){
				float mass_den=mass_d();
				cout<<"The mass density of object is: "<<mass_den<<"Kg/m^3. \n";
			}
			else if (ans_02==2){
				float weight_den=weight_d();
				cout<<"d= "<<weight_den<<"N/m^3.\n";
				int ans_02_02;
				cout<<"Do you want to convert it to mass density(1 for y,2 for n): ";
				cin>>ans_02_02;
				if (ans_02_02==1){
					float con_weight_den=weight_den/10;
					cout<<"D= "<<con_weight_den<<"Kg/m^3.\n";
				}
				else {
					cout<<"K";
				}
			}
			else if (ans_02==3){
				float conv_mass_den=rel_dens();
				cout<<"d= "<<conv_mass_den<<"N/m^3.\n";
			}
			else if (ans_02==4){
				float mec_press=mec_p();
				cout<<"P= "<<mec_press<<"N/m^2.\n";
			}
			else if (ans_02==5){
				float liquid_pressure=liq_p();
				cout<<"p= "<<liquid_pressure<<" Pa\n";
				int ans_02_05;
				cout<<"Do you want to convert it to atm(1 for y, 2 for n): ";
				cin>>ans_02_05;
				if (ans_02_05==1){
					float conv_liq_p=liquid_pressure/101.325;
					cout<<"p= "<<conv_liq_p<<" atm.\n";
				}
				else {
					cout<<"k\n";
				}
			}
			else if (ans_02==6){
				float F_a=arc_f();
				cout<<"FA= "<<F_a<<" N.\n";
			}
		}
		else if (ans==3){
			cout<<"[1]MECHANICAL WORK(A)\n";
			cout<<"[2]POWER(P)\n";
			cout<<"[3]KINETIC ENERGY(KE)\n";
			cout<<"[4]GRAVITATIONAL POTENTIAL ENERGY(Ep)\n";
			cout<<"[5]MECHANICAL EFFICIENCY(H)\n";
			int ans_03;
			cout<<"Choose the quantity you wanna calculate: ";
			cin>>ans_03;
			while (ans_03<1 or ans_03>5){
				cout<<"Invalid choice. Please choose a valid option: ";
				cin>>ans_03;
			}
			if (ans_03==1){
				cout<<"[1]A=F.s\n";
				cout<<"[2]A=Fs.cos(\u03b1)\n";
				int ans_03_1_formula;
				cout<<"Choose the formula: ";
				cin>>ans_03_1_formula;
				while (ans_03_1_formula<1 and ans_03_1_formula>2){
					cout<<"Invalid choice! Choose a valid choice: ";
					cin>>ans_03_1_formula;
				}
				if (ans_03_1_formula==1){
					float work=mec_a_1();
					cout<<"A= "<<work<<" J\n";
				}
				else if (ans_03_1_formula==2){
					float work_cos=mec_a_2();
					cout<<"A= "<<work_cos<<" J\n";
				}
			}
			else if (ans_03==2){
				float power_p = power();
				cout<<"P= "<<power_p<<" W\n";
			}
			else if (ans_03==3){
				float KE=k_e();
				cout<<"Wd= "<<KE<<" J\n";
			}
			else if (ans_03==4){
				float W_t=GPE();
				cout<<"Wt= "<<W_t<<" J\n";
			}
			else if (ans_03==5){
				float h=mec_h();
				cout<<"H= "<<h<<" %\n";
			}
		}
		else if (ans==4){
			cout<<"[1]OHM'S LAW(I)\n";
			cout<<"[2]ELECTRICAL POWER(P_elec)\n";
			cout<<"[3]ELECTRICAL WORK(A_elec)\n";
			cout<<"[4]ELECTRICAL RESISTANCE(R)\n";
			int ans_04;
			cout<<"Choose the quantity you wanna calculate: ";
			cin>>ans_04;
			while (ans_04<1 or ans_04>4){
				cout<<"Invalid option. Please choose a valid option: ";
				cin>>ans_04;
			}
			if (ans_04==1){
				float current=I();
				cout<<"I= "<<current<<" A\n";
				int ans_04_01;
				cout<<"Do you want to convert it to mA(1 for y,2 for n): ";
				cin>>ans_04_01;
				if (ans_04_01==1){
					float conv_I=current*1000;
					cout<<current<<" A = "<<conv_I<<" mA.\n";
				}
				else {
					cout<<"K\n";
				}
			}
			else if (ans_04==2){
				float elec_power=P_elec();
				cout<<"P_elec= "<<elec_power<<" W.\n";
			}
			else if (ans_04==3){
				float W_elec=A_elec();
				cout<<"A_elec= "<<W_elec<<" J.\n";
			}
			else if (ans_04==4){
				float r=conductor_r();
				cout<<"R= "<<r<<" \u03A9\n";
			}
		}
		else if (ans==5){
			int ans_05;
			cout<<"[1]MASS\n";
			cout<<"[2]VOLUME \n";
			cout<<"[3]AREA\n";
			cout<<"[4]SPEED \n";
			cout<<"Option(e.g.01;02;...): ";
			cin>>ans_05;
			while (ans_05<=0 or ans_05>4){
				cout<<"Invalid choice. Please choose a valid option: ";
				cin>>ans_05;
			}
			if (ans_05 == 1){
				int ans_05_01;
				cout<<"[1]Pound \U000022D9 Kilogram\n";
				cout<<"[2]Ounce \U000022D9 Gram\n";
				cout<<"[3]Pound \U000022D9 Ounce\n";
				cout<<"Option: ";
				cin>>ans_05_01;
				while (ans_05_01>3 or ans_05_01<1){
					cout<<"Invalid option. Please choose a valid option: ";
					cin>>ans_05_01;
				}
				if (ans_05_01==1){
					float x;
					cout<<"m=x lb \n";
					cout<<"x= ";
					cin>>x;
					while (x<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value.\n";
						cin>>x;
					}
					conv_lb_kg(x);
				}
				else if (ans_05_01==2){
					float x;
					cout<<"m=x oz \n";
					cout<<"x= ";
					cin>>x;
					while (x<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value.";
						cin>>x;
					}
					conv_oz_g(x);
				}
				else{
					float lb;
					cout<<"m=n lb";
					cout<<"n= ";
					cin>>lb;
					while (lb<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
						cin>>lb;
					}
					conv_lb_oz(lb);
				}
			}
			else if (ans_05==2){
				int ans_05_02;
				cout<<"[1]gal(US) \U000022D9  gal(UK)\n";
				cout<<"[2]gal(US) \U000022D9 L\n";
				cout<<"[3]gal(UK) \U000022D9 L\n";
				cout<<"Option: ";
				cin>>ans_05_02;
				while (ans_05_02<1 or ans_05_02>3){
					cout<<"Invalid option. Please choose a valid option: ";
					cin>>ans_05_02;
				}
				if (ans_05_02==1){
					float gal_s;
					cout<<"m=n gal(US)\n";
					cout<<"n= ";
					cin>>gal_s;
					while (gal_s<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
						cin>>gal_s;
					}
					conv_galus_galuk(gal_s);
				}
				else if (ans_05_02==2){
					float gal_us;
					cout<<"m=n gal(US)\n";
					cout<<"n= ";
					cin>>gal_us;
					while (gal_us<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
						cin>>gal_us;
					}
					conv_galus_l(gal_us);
				}
				else if (ans_05_02==3){
					float gal_uk;
					cout<<"m=n gal(UK)\n";
					cout<<"n= ";
					cin>>gal_uk;
					while (gal_uk<0){
						cout<<"Mass is a scalar quantity, it couldn't have a negative value: ";
						cin>>gal_uk;
					}
					conv_galuk_l(gal_uk);
				}
			}
			else if (ans_05==3){
				int ans_05_03;
				cout<<"[1]acre \U000022D9 m\u00B2 \n";
				cout<<"[2]m\u00B2 \U000022D9 acre \n";
				cout<<"Option: ";
				cin>>ans_05_03;
				while (ans_05_03<1 or ans_05_03 >2){
					cout<<"Invalid option. Please choose a valid option: ";
					cin>>ans_05_03;
				}
				if (ans_05_03==1){
					float a;
					cout<<"S=a acre\n";
					cout<<"a= ";
					cin>>a;
					while (a<0){
						cout<<"Square is a scalar quantity, it couldn't have a negative value: ";
						cin>>a;
					}
					conv_acre_ms(a);
				}
				else {
					float x;
					cout<<"S=x \u00B2 \n";
					cout<<"x= ";
					cin>>x;
					while (x<0){
						cout<<"Square is a scalar quantity, it couldn't have a negative value: ";
						cin>>x;
					}
					conv_ms_acre(x);
				}
			}
			else{
				int ans_05_04;
				cout<<"[1]mph \U000022D9 Km/h.\n";
				cout<<"[2]Km/h \U000022D9 mph.\n";
				cout<<"Option: ";
				cin>>ans_05_04;
				while (ans_05_04<1 or ans_05_04 >2){
					cout<<"Invalid option. Please choose a valid option: ";
					cin>>ans_05_04;
				}
				if (ans_05_04==1){
					float x;
					cout<<"V=x mph\n";
					cout<<"x= ";
					cin>>x;
					//V could be Velocity but also speed.
					conv_mph_kmh(x);
				}
				else {
					float n;
					cout<<"V= n Km/h\n";
					cout<<"n= ";
					cin>>n;
					conv_kmh_mph(n);
				}
			}
		}
	}
	return 0;
}
