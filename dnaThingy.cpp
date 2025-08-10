#include <iostream>
#include <string>

int main()
{
    int thyminePos;

    std::string segment;

    std::cout << "Enter your DNA Segment (Multiple of 3 if you want translation): ";
    std::cin >> segment;


    for (thyminePos = segment.find('T'); thyminePos != -1;){
        thyminePos = segment.find('T');
        
        if(thyminePos >= 0){
            segment[thyminePos] = 'U';
        }
    }


    int segmentLengthTranscript = segment.size();

    for(int i = segmentLengthTranscript/3; i > 0; i--){
            segment.insert(i*3, 1, ' ');
        }

    std::cout << "Transcripted Segment: " << segment << '\n';

    if(segmentLengthTranscript % 3 != 0){
        std::cout << "Translation Unavailable (Segment not a Multiple of 3)";
    }
    else{
        int aminoCodeQuestion;
        bool amino3Code;
        bool aminoCodeInvalid;

        std::cout << "Would you like 3-Letter abbreviations(1) or 1-Letter code(2)?: ";
        std::cin >> aminoCodeQuestion;

        if(aminoCodeQuestion == 1){
            amino3Code = true;
        }
        else if(aminoCodeQuestion == 1){
            amino3Code = false;
        }
        else{
            std::cout << "Not Valid :(, here's both !!" << '\n';
            aminoCodeInvalid = true;
        }

        int segmentLengthTranslate = segment.length();

        if(amino3Code == true || aminoCodeInvalid == true){
            std::string amino3Chain;

            for(int j = 1; j <= (segmentLengthTranslate - segmentLengthTranscript) ; j++){
                switch(segment[(4*j-4)]){
                    case 'U':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Phe, ");
                                }
                                else{
                                    amino3Chain.append("Leu, ");
                                }
                                break;
                        
                            case 'C':
                                amino3Chain.append("Ser, ");
                                break;
                        
                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Tyr, ");
                                }
                                else{
                                    amino3Chain.append("STOP, ");
                                }
                                break;

                            case 'G':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Cys, ");
                                }
                                else if(segment[(4*j-2)] == 'A'){
                                    amino3Chain.append("STOP, ");
                                }
                                else{
                                    amino3Chain.append("Trp, ");
                                }
                                break;
                        }
                        break;
                
                    case 'C':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                amino3Chain.append("Leu, ");
                                break;

                            case 'C':
                                amino3Chain.append("Pro, ");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("His, ");
                                }
                                else{
                                    amino3Chain.append("Gln, ");
                                }
                                break;

                            case 'G':
                                amino3Chain.append("Arg, ");
                                break;
                        }
                        break;

                    case 'A':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                if(segment[(4*j-2)] == 'G'){
                                    amino3Chain.append("Met, ");
                                }
                                else{
                                    amino3Chain.append("Ile, ");
                                }
                                break;

                            case 'C':
                                amino3Chain.append("Thr, ");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Asn, ");
                                }
                                else{
                                    amino3Chain.append("Lys, ");
                                }
                                break;

                            case 'G':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Ser, ");
                                }
                                else{
                                    amino3Chain.append("Arg, ");
                                }
                                break;
                        }
                        break;

                    case 'G':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                amino3Chain.append("Val, ");
                                break;

                            case 'C':
                                amino3Chain.append("Ala, ");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino3Chain.append("Asp, ");
                                }
                                else{
                                    amino3Chain.append("Glu, ");
                                }
                                break;

                            case 'G':
                                amino3Chain.append("Gly, ");
                                break;
                        }
                        break;
                }
            }
            int chainLength = amino3Chain.length();

            amino3Chain.erase(chainLength-2, 2);

            std::cout << "Amino Acid Chain: " << amino3Chain << '\n';
        }

        if(amino3Code == false || aminoCodeInvalid == true){
            std::string amino1Chain;
            
            for(int j = 1; j <= (segmentLengthTranslate - segmentLengthTranscript) ; j++){
                switch(segment[(4*j-4)]){
                    case 'U':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("F");
                                }
                                else{
                                    amino1Chain.append("L");
                                }
                                break;
                        
                            case 'C':
                                amino1Chain.append("S");
                                break;
                        
                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("Y");
                                }
                                else{
                                    amino1Chain.append("*");
                                }
                                break;

                            case 'G':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("C");
                                }
                                else if(segment[(4*j-2)] == 'A'){
                                    amino1Chain.append("*");
                                }
                                else{
                                    amino1Chain.append("W");
                                }
                                break;
                        }
                        break;
                
                    case 'C':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                amino1Chain.append("L");
                                break;

                            case 'C':
                                amino1Chain.append("P");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("H");
                                }
                                else{
                                    amino1Chain.append("Q");
                                }
                                break;

                            case 'G':
                                amino1Chain.append("R");
                                break;
                        }
                        break;

                    case 'A':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                if(segment[(4*j-2)] == 'G'){
                                    amino1Chain.append("M");
                                }
                                else{
                                    amino1Chain.append("I");
                                }
                                break;

                            case 'C':
                                amino1Chain.append("T");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("N");
                                }
                                else{
                                    amino1Chain.append("K");
                                }
                                break;

                            case 'G':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("S");
                                }
                                else{
                                    amino1Chain.append("R");
                                }
                                break;
                        }
                        break;

                    case 'G':
                        switch(segment[(4*j-3)]){
                            case 'U':
                                amino1Chain.append("V");
                                break;

                            case 'C':
                                amino1Chain.append("A");
                                break;

                            case 'A':
                                if(segment[(4*j-2)] == 'U' || segment[(4*j-2)] == 'C'){
                                    amino1Chain.append("D");
                                }
                                else{
                                    amino1Chain.append("E");
                                }
                                break;

                            case 'G':
                                amino1Chain.append("G");
                                break;
                        }
                        break;
                }
            }
            std::cout << "Amino Acid Chain: " << amino1Chain << '\n';
        }
    }

    return 0;
}