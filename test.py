# a = "kevin"  # nama saya
# b = 18  # umur saya
# print("halo nama saya " + a)  # gabungkan string dengan nama
# print("saya berumur " + str(b) + " tahun")  # gabungkan umur dengan teks

# print("jerapah\"kuda")  # menampilkan tanda petik di dalam string

# data = "saya suka makan bakso"  # contoh string
# print(data[0])  # huruf pertama dari string
# print(data.lower().islower())  # apakah string semua huruf kecil?
# print(data.upper().isupper())  # apakah string semua huruf besar?
# print(data.split()) # memisahkan kata dalam string
# print(len(data))  # panjang string
# print(data.replace("bakso", "mie ayam"))  # mengganti kata dalam string
# print(data.count("a"))  # menghitung jumlah huruf 'a' dalam string
# print(data.find("makan"))  # mencari posisi kata "makan" dalam string
# print(data.startswith("saya"))  # apakah string dimulai dengan "saya"?
# print(data.endswith("bakso"))  # apakah string diakhiri dengan "bakso"
# print(data.index("o"))  # mencari posisi huruf "o" dalam string

#ANGKA
# angka=10
# print(angka)  # menampilkan angka
# print(str(angka) + " adalah angka favorit saya")  # gabungkan angka dengan teks
# angka=-10
# print(abs(angka))  # nilai absolut dari angka
# print(pow(2, 3))  # 2 pangkat 3
# print(max(5, 10, 15))  # nilai maksimum dari beberapa angka
# print(min(5, 10, 15))  # nilai minimum dari beberapa angka
# print(round(3.14159, 2))  # membulatkan angka ke 2 desimal

# from math import *
# angka=16
# print(sqrt(angka))  # akar kuadrat dari angka
# print(floor(3.7))  # pembulatan ke bawah
# print(ceil(3.3))  # pembulatan ke atas
# print(pi)  # nilai pi

#input
# nama = input("masukan nama: ")
# umur = int(input("masukan umur: "))
# print("halo " + nama + ", umur kamu " + str(umur) + " tahun")

#MAKING CALCULATOR
# num1 = bool(input("masukan angka pertama: "))#bisa pake int,float
# num2 = bool(input("masukan angka kedua: "))#bool digunakan untuk mengubah input menjadi boolean, jika input tidak kosong maka akan dianggap True, jika kosong maka akan dianggap False
# result = num1 + num2
# print("hasil penjumlahan: " + str(result))

#LIST
# nama = ["kevin", "budi", "siti"]  # contoh list
# print(nama)  # menampilkan seluruh list
# print(nama[0])  # menampilkan elemen pertama dari list
# print(nama[-1])  # menampilkan elemen terakhir dari list
# print(nama[0:2])  # menampilkan elemen dari index 0 sampai 1

#list function
# nama=["kevin", "budi", "siti"]
# umur=[18, 20, 22]
# nama2=nama.copy()  # membuat salinan list
# nama.append("andi")  # menambahkan elemen baru ke list
# # nama.extend(umur)  # dihapus agar tidak campur tipe data
# nama.insert(1, "dina")  # menambahkan elemen baru di index tertentu
# nama.remove("budi")  # menghapus elemen dari list
# nama.pop()  # menghapus elemen terakhir dari list
# print(nama)
# print(nama.index("siti"))  # mencari index dari elemen dalam list
# print(nama.count("kevin"))  # menghitung jumlah kemunculan elemen dalam list
# nama.sort()  # mengurutkan elemen dalam list
# print(nama2)  # menampilkan list yang sudah disalin

#tupple
# coordinates = (4, 5)
# coordinates[0] = 10  # error karena tupple tidak bisa diubah
# print(coordinates[1])

#function
def sapa():
    print("halo kevin")

sapa()  # memanggil function

def say_hi(name):
    print("Hello " + name)
    
say_hi("Kevin")
say_hi("Budi")

def tambah(a, b):
    return a + b

hasil = tambah(5, 3)
print(hasil)

#RETURN
# def cube(num):
#     return num * num * num

# print(cube(3))

#IF STATEMENT
# is_male = True
# is_male = input("Apakah kamu laki-laki? (ya/tidak): ") 
# if is_male== "ya":
#     print("You are male")


# if is_male== "ya":
#     print("You are male")
# else:
#     print("You are not male")

#IF+AND OR
# is_male = True
# is_tall = False
# if is_male and is_tall:
#      print("You are a tall male")
# elif is_male and not(is_tall):
#      print("You are a short male")
# elif not(is_male) and is_tall:
#      print("You are not a male but you are tall")
# else:
#      print("You are not male")

#DICTIONARY
# monthConversions = {
#     "Jan": "January",
#     "Feb": "February",
#     "Mar": "March",
#  }

# print(monthConversions["Jan"])
# print(monthConversions.get("Feb"))

#WHILE LOOP
# i = 1
# while i <= 5:
#     print(i)
#     i += 1


#FOR LOOP
# for letter in "Giraffe":
#     print(letter)

# for index in range(5):
#     print(index)

#exponent function
# def raise_to_power(base_num, pow_num):
#     result = 1
#     for index in range(pow_num):
#         result = result * base_num
#     return result
    
# print(raise_to_power(3, 4))

#nested loop
# number_grid = [
#     [1, 2, 3],
#     [4, 5, 6],
#     [7, 8, 9],
#     [0] 
# ]
# print (number_grid[0][0])  # menampilkan angka 1
# for row in number_grid:
#     print(row)  # menampilkan setiap baris dalam grid

# for row in number_grid:
#     for col in row:
#         print(col)  # menampilkan setiap angka dalam grid


# TRY EXCEPT
# try:
#     number = int(input("Enter a number: "))
#     print(number)
# except:
#     print("Invalid input")


# FILE
# employee_file = open("employees.txt", "r")
# print(employee_file.read())
# employee_file.close()

# CLASS
# class Student:
#     def __init__(self, name, major):
#         self.name = name
#         self.major = major

# student1 = Student("Jim", "Business")
# print(student1.name)
# print(student1.major)

# INHERITANCE
# class Chef:
#     def make_chicken(self):
#         print("The chef makes chicken")

# class ChineseChef(Chef):
#     def make_fried_rice(self):
#         print("The chef makes fried rice")

# chef = ChineseChef()
# chef.make_chicken()
# chef.make_fried_rice()