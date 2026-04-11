#include <iostream>
#include <string>

int main()
{
    //prompt 1
    std::string segment;
    
    std::cout << "Enter your template DNA strand (Multiple of 3 for translation): ";
    std::cin >> segment;


    //transcription of DNA into mRNA
    int segmentLengthTranscript = segment.size();

    for(int k = segmentLengthTranscript; k >= 0; k--){
        switch(segment[segmentLengthTranscript - k]){
            case 'A':
                segment[segmentLengthTranscript - k] = 'U';
                break;
            case 'T':
                segment[segmentLengthTranscript - k] = 'A';
                break;
            case 'C':
                segment[segmentLengthTranscript - k] = 'G';
                break;
            case 'G':
                segment[segmentLengthTranscript - k] = 'C';
                break;
        }
    }

    for(int i = segmentLengthTranscript/3; i > 0; i--){
            segment.insert(i*3, 1, ' ');
    }

    std::cout << "Transcripted Segment: " << segment << '\n';


    //prompt 2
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
        else if(aminoCodeQuestion == 2){
            amino3Code = false;
        }
        else{
            std::cout << "Not Valid :(, here's both !!" << '\n';
            aminoCodeInvalid = true;
        }


        //transcription for 3 letter abbreviations
        int segmentLengthTranslate = segment.length();

        if(amino3Code == true || aminoCodeInvalid == true){
            std::string amino3Chain;

            for(int j = 1; j <= (segmentLengthTranslate - segmentLengthTranscript); j++){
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
            int chain3Length = amino3Chain.length();

            amino3Chain.erase(chain3Length-2, 2);

            std::cout << "Amino Acid Chain (directly from codons): " << amino3Chain << '\n';
        }


        //translation for 1 letter code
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
        if(amino3Code == false || aminoCodeInvalid == true){
                std::cout << "Amino Acid Chain (directly from codons): " << amino1Chain << '\n';
            }

    
        //turning translated segment into real chains
        int basicChainLength = amino1Chain.size();
        std::string realAminoChain;
        bool translationStopped = true;

        for(int m = basicChainLength; m >= 0; m--){
            if(amino1Chain[basicChainLength - m] == 'M'){
                translationStopped = false;
                realAminoChain.push_back('M');
            }
            else if(amino1Chain[basicChainLength - m] == '*'){
                translationStopped = true;
                realAminoChain.push_back('  ');
            }
            else if(translationStopped == false){
                realAminoChain.push_back(amino1Chain[basicChainLength - m]);
            }
        }

        std::cout << "Amino Acid Chain (adjusted for starts and stops): " << realAminoChain << '\n';
    }


    return 0;
}