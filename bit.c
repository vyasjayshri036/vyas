
}bscit-21@bscit-21-H610M-K-DDR4:~$ openssl genrsa -out private.pem 2048
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl rsa -in private.pem
writing RSA key
-----BEGIN PRIVATE KEY-----
MIIEvgIBADANBgkqhkiG9w0BAQEFAASCBKgwggSkAgEAAoIBAQDYt73p7f1T12p5
UQ3+9i+o7QTUnH8YDA5VBLm00OuYuot0uIbZzLvC3Ai7R/25jK4YLPDJj4xg5Ky7
hISEPQiF0FfZaRncCqAMRcduvyG1oOGwl40jSBV628EfpaKdnhQl8ni6j5NjdIP0
QL6U8HmUQTGirFHPtuLTSX5EsZNZB2DcKBv9ZDcV13X9y4qsu0baosvpKrKq+nVY
e4u3rDhfxfYg4aWxV6TokA8ZSPJWXr8+QFoo2OPlcs4uzIo/PSbkFVM54+U7wodT
qrxILzWAaLpIFALM4+m0bDCNR1Sizx2amW3eNwWJ90giZQD7I4O1m6FfeCDwuPoF
MRjZZXr1AgMBAAECggEAHTVIbIyVibT9BexBc2U5P65wKfqMm5BWZyl7oO3Obvdn
X7wV+qk//g97Qsh9XwJhnWMDMds9u3peeGhwFsWGDkjp6iSi5lftQbIu4pNyhuDv
wgXu8PwgXv5arTn87HrXctTW5if/IJadyS/nr7moXS2bM7Y/UXwv3nOnh7kaJ5Oa
PQvIRRRw3kcSP3JsDCX3xCndhIMIz1Au9mEuZV3yjKbkcHGqxf5rHY56HEZ/XC3v
nBVWTmq7EgkL7TNnYByHhESVjiH3Yq8FZQPa82Dk6VH9NqURm12p54kNNvhWlX81
cjmYJgXXmGh365bJyanmJyjC1/HASqyp5XcKeCH4AQKBgQDxWPqeSNNJr4eTmVU5
eDC8/BpoarVDUCqMvuHCwB0BOzmmXOdvhg3ZK5Chhekd3DmbER3INEnVaypoAmE+
E2670J1doSDoVjp39fH8HEcyBlKsma+3Q+X8+9LE6t3wps/0CWwKDdPf17BcAfUb
pUlOpr3+tcnew84GoAZFuq4S9QKBgQDl3/dgtjgjqCYXDdlCHDsveX56eykQBPjH
/Ckgj0S7PMPek7XVlBQB5NFayY/wG3pV+dJ0+rlQb3RJrQ7cdJ1PXexRIiXeyT8q
V01MCXMwYxzbMjSrKqTspm2erEWJdtcSvq/PXeAj9Rh5imLFJNJ3g7ahop0DlNwJ
dG29v0jIAQKBgFvd1Le/XL2llOO379rKRzMIezzXsVuH/kpItkKdQe0gEBelMWsg
CdFqZck14cA9/adq4n08egZEnoWssjsgxnuzMtNa693ERMk40v11/huqkHmmnl4R
+E9Nw7K0+/oIZQutMnS5QrbnsPe0vwng5oCLs7JqnAaxXZDkBL8yCeSpAoGBAORQ
Yp9H3NJtfAeB1bt31sD8Zsa39LzYc1AN/7s7EQT3AYPcKcoL3SNUZStK7w+H+yXR
j1pofA6L5HAY1p3XpTbjDog25m40a+xd8YQIDsSMbGi5oN4w6MWzN0VVzWsPAea4
Rl4r2ydblAeDjz5HqFLUG1zG6jRYcYNihGzlxCABAoGBANOEaC6URh/peUfszoSe
z2QjDiJpqaRy5kefJ9mHkw4b5v1AW5YQqgJtmW8dTCmSOnbcHDPIVsED85+xwnL9
BP+VTg8xCN8ryKLAZzWll3xavkrSkS/WJYe+J/eMb7Mjl0iUx3J+Sa3oJSvf/Rki
1Tx0uuuPIdlsGExnZFVFpPPB
-----END PRIVATE KEY-----
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl rsa -in private.pem -pubout -out public.pem
writing RSA keys
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeyunt1 -encrypt -inkey public.pem -pubin -in text1.txt -out txt1.enc
Invalid command 'pkeyunt1'; type "help" for a list.
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeyut1 -encrypt -inkey public.pem -pubin -in text1.txt -out txt1.enc
Invalid command 'pkeyut1'; type "help" for a list.
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeyutl -encrypt -inkey public.pem -pubin -in text1.txt -out txt1.enc
Can't open "text1.txt" for reading, No such file or directory
407752C794750000:error:80000002:system library:BIO_new_file:No such file or directory:../crypto/bio/bss_file.c:67:calling fopen(text1.txt, rb)
407752C794750000:error:10000080:BIO routines:BIO_new_file:no such file:../crypto/bio/bss_file.c:75:
bscit-21@bscit-21-H610M-K-DDR4:~$ echo "cyber" >text.txt
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeytl -encrypt -inkey public.pem -pubin -in text.txt -out txt.enc
Invalid command 'pkeytl'; type "help" for a list.
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeytl -encrypt -inkey public.pem -pubin -in text.txt -out text.txt.enc
Invalid command 'pkeytl'; type "help" for a list.
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeyutl -encrypt -inkey public.pem -pubin -in text.txt -out text.txt.enc
bscit-21@bscit-21-H610M-K-DDR4:~$ openssl pkeyutl -decrypt -inkey private.pem -in text.enc -out text.txt
Can't open "text.enc" for reading, No such file or directory
40F7FE2CA5730000:error:80000002:system library:BIO_new_file:No such file or directory:../crypto/bio/bss_file.c:67:calling fopen(text.enc, rb)
40F7FE2CA5730000:error:10000080:BIO routines:BIO_new_file:no such file:../crypto/bio/bss_file.c:75:
bscit-21@bscit-21-H610M-K-DDR4:~$ 


