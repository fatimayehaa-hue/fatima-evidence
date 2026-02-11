#include <iostream>
using namespace std;
int main()
{
	//fatima yahya aldeen
	
	// اختيار الشكل
		int x;
		char again;
		do
		{
		cout << "Please choose the shape you want to calculate : " << endl << " 1 - Square" << endl << "2 - Rectangle" << endl << "3 - Triangle" << "4 - Circle" << endl << "5 - Parallelogram" << endl << "6 - Trapezoid" << endl;
		cout << "7 - Rhombus" << endl << "8 - Cube" << endl << "9 - Cuboid" << endl << "10 - Sphere" << endl << "11 - Cylinder" << endl << "12 - Cone" << endl;
		
		int q;
		const float pi = 3.14;

		
		

			cin >> x;

			if (x == 1)  //مربع
			{
				
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					cout << "Enter the side" << endl;
					float a;
					cin >> a;
					cout << "A=" << a * a;
				}
				else if (q == 2)
				{
					cout << "Enter the side" << endl;
					float a;
					cin >> a;
					cout << "p=" << 4 * a;
				}
			}
			//مستطيل
			else if (x == 2)
			{
				
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					cout << "Enter the length" << endl;
					float  l;
					cin >> l;
					cout << "Enter the width" << endl;
					float  w;
					cin >> w;
					cout << "A=" << l * w;
				}
				else if (q == 2)
				{
					cout << "Enter the length" << endl;
					float l;
					cin >> l;
					cout << "Enter the width" << endl;
					float w;
					cin >> w;
					cout << "p=" << 2 * (l + w) << endl;



				}

			}
			//مثلث
			else if (x == 3)
			{
				
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					cout << "enter the base" << endl;
					float b;
					cin >> b;
					cout << "enter the height" << endl;
					float h;
					cin >> h;
					cout << "A=" << b * h / 2 << endl;

				}
				else if (q == 2)
				{
					cout << "enter the sides of the triangle" << endl;
					float a, b, c;
					cin >> a >> b >> c;
					cout << "p=" << a + b + c << endl;

				}

			}
			//داىره
			else if (x == 4)
			{
			
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					float r;
					cout << "enter the diameter" << endl;
					cin >> r;
					cout << "a=" << pi * r * r << endl;

				}
				else if (q == 2)
				{
					float r;
					cout << "enter the diameter" << endl;
					cin >> r;
					cout << "p=" << pi * 2 * r << endl;
				}
			}
			//متوازي الاضلاع
			else if (x == 5)
			{
				
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					cout << "enter the base" << endl;
					float b, h;
					cin >> b;
					cout << "enter the height" << endl;
					cin >> h;
					cout << "a=" << b * h << endl;

				}
				else if (q == 2)
				{
					cout << "enter the sides" << endl;
					float a, b;
					cin >> a >> b;
					cout << "p=" << 2 * (b + a) << endl;
				}

			}
			// شبه منحرف
			else if (x == 6)
			{

				cout << "enter the two base" << endl;
				float b1, b2, h;
				cin >> b1 >> b2;
				cout << "enter hiGHT" << endl;
				cin >> h;
				cout << "A=" << 1 / 2 * (b1 + b2) * h;
			}
			//معين
			else if (x == 7)
			{
				
				cout << "choose" << endl << "1_Area" << endl << "2_perimeter" << endl;
				cin >> q;
				if (q == 1)
				{
					float d1, d2;
					cout << "enter the first diagonal" << endl;
					cin >> d1;
					cout << "enter the second diagonal" << endl;
					cin >> d2;
					cout << "A=" << (d1 * d2) / 2 << endl;
				}
				else if (q == 2)
				{
					cout << "enter the side" << endl;
					float s;
					cin >> s;
					cout << "p=" << 4 * s  << endl;

				}
			}
			//مكعب
			else if (x == 8)
			{
				
				cout << "choose" << endl << "1_surface Area" << endl << "2_volume" << endl;
				cin >> q;
				if (q == 2)
				{
					cout << "enter the side" << endl;
					float s;
					cin >> s;
					cout << "v=" << s * s * s;
				}
				else if (q == 1)
				{
					cout << "enter the side" << endl;
					float s;
					cin >> s;
					cout << "s=" << 6 * s * s << endl;
				}

			}
			//متوازي المستطيلات
			else if (x == 9)
			{
				
				cout << "choose" << endl << "1_surface Area" << endl << "2_volume" << endl;
				cin >> q;
				if (q == 1)
				{
					float w, h, l;
					cout << "enter the length" << endl;
					cin >> l;
					cout << "enter the width" << endl;
					cin >> w;
					cout << " inter the height" << endl;
					cin >> h;
					cout << "A=" << 2 * (l * w + l * h + w * h) << endl;
				}
				else if (q == 2)
				{
					float w, h, l;
					cout << "enter the length" << endl;
					cin >> l;
					cout << "enter the width" << endl;
					cin >> w;
					cout << " inter the height" << endl;
					cin >> h;
					cout << "V=" << l * w * h << endl;

				}
			}
			//كره
			if (x == 10)
			{
				
				cout << "choose" << endl << "1_surface Area" << endl << "2_volume" << endl;
				cin >> q;
				if (q == 1)
				{
					float r;
					cout << "enter radius" << endl;
					cin >> r;
					cout << "A=" << 4 * pi* r * r << endl;
				}
				else
				{
					float r;
					cout << "enter radius" << endl;
					cin >> r;
					cout << "V=" << 4 / 3 * pi * r * r * r << endl;
				}
			}
			//اسطوانه
			if (x == 11)
			{
				
				cout << "choose" << endl << "1_surface Area" << endl << "2_volume" << endl;
				cin >> q;
				if (q == 1)
				{
					float r;
					cout << "enter radius" << endl;
					cin >> r;
					float h;
					cout << " inter the height" << endl;
					cin >> h;
					cout << "A=" << 2 * pi * r * (r + h) << endl;

				}
				else if (q == 2)
				{
					float r;
					cout << "enter radius" << endl;
					cin >> r;
					float h;
					cout << " inter the height" << endl;
					cin >> h;
					cout << "V=" << pi * r * r * h << endl;
				}
			}
			//مخروط
			else if (x == 12)
			{
				float r;
				cout << "enter radius" << endl;
				cin >> r;
				float h;
				cout << " inter the height" << endl;
				cin >> h;
				cout << "V=" << 1 / 3 * pi * r * r * h << endl;
			}


			else
			{
				cout << "Invalid choice!" << endl;
			}

			cout << "Do you want to calculate again? (y/n): ";
			cin >> again;

} while (again == 'y' || again == 'Y');
		
		return 0;
}
