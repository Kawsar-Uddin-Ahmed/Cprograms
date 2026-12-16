#env is used to manage any kind of error properly automatically.

#decimal ascii to hexa ascii to character : 

env printf '%02x '  <decimal_numbers> | xxd -r -p;echo #env printf '%02x '  106 85 53 116 95 52 95 98 | xxd -r -p;echo

#hexa ascii to character:

env printf '%02x' <hex_numbers> | xxd -r -p ; echo #env printf '%02x'  0x55 0x6e 0x43 0x68 0x5f 0x30 0x66 0x5f | xxd -r -p ; echo


#Octal ascii to hexa ascii to character:

 env printf '%02x ' <Octal_number> | xxd -r -p;echo  # env printf '%02x ' 0142 0131 0164 063 0163 0137 061 063 | xxd -r -p;echo 


#Vice versa:


#Decimal:
#	env printf '%d\n' "'A" #' this one is used before "A" so that printf do not take it as number.
#Hexadecimal:
#	env printf '0x%02x\n' "'A"	
#Octal:
#	env printf '0%o\n' "'A"

#N.B: '%x' only takes hex/octal/decimal number not string.

#converting string (especially url decode string) to plain text:

env echo "<the_string>" | tr -d '%' | xxd -r -p 
