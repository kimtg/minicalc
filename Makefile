minicalc: minicalc.cpp
	g++ -s -static -O3 -Wall -o minicalc minicalc.cpp
clean:
	rm -f minicalc
