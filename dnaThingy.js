let dnaSegment;
let rnaSegment;


document.getElementById("dnaSubmit").onclick = function(){
    dnaSegment = document.getElementById("dnaText").value.replaceAll(" ", "").toUpperCase();
    

    document.getElementById("dnaHeader").textContent = `Your DNA Segment: ${dnaSegment}`
    
    rnaSegment = dnaSegment.replaceAll("T", "U");

    let rnaSegmentLength = rnaSegment.length;
    let space = " ";

    for(let i = rnaSegmentLength/3; i > 0; i--){
        rnaSegment = rnaSegment.slice(0, i*3) + space + rnaSegment.slice(i*3);

        console.log(rnaSegment);
    }

    document.getElementById("rnaHeader").textContent = `Your Transcripted Segment: ${rnaSegment}`

    let amino3Chain;
    let dnaSegmentLength = dnaSegment.length;

    for(let j = 1; j <= dnaSegmentLength/3; j++){
        switch(rnaSegment[(4*j-4)]){
                    case 'U':
                        switch(rnaSegment[(4*j-3)]){
                            case 'U':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Phe, ";
                                }
                                else{
                                    amino3Chain += "Leu, ";
                                }
                                break;
                        
                            case 'C':
                                amino3Chain += "Ser, ";
                                break;
                        
                            case 'A':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Tyr, ";
                                }
                                else{
                                    amino3Chain += "STOP, ";
                                }
                                break;

                            case 'G':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Cys, ";
                                }
                                else if(rnaSegment[(4*j-2)] == 'A'){
                                    amino3Chain += "STOP, ";
                                }
                                else{
                                    amino3Chain += "Trp, ";
                                }
                                break;
                        }
                        break;
                
                    case 'C':
                        switch(rnaSegment[(4*j-3)]){
                            case 'U':
                                amino3Chain += "Leu, ";
                                break;

                            case 'C':
                                amino3Chain += "Pro, ";
                                break;

                            case 'A':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "His, ";
                                }
                                else{
                                    amino3Chain += "Gln, ";
                                }
                                break;

                            case 'G':
                                amino3Chain += "Arg, ";
                                break;
                        }
                        break;

                    case 'A':
                        switch(rnaSegment[(4*j-3)]){
                            case 'U':
                                if(rnaSegment[(4*j-2)] == 'G'){
                                    amino3Chain += "Met, ";
                                }
                                else{
                                    amino3Chain += "Ile, ";
                                }
                                break;

                            case 'C':
                                amino3Chain += "Thr, ";
                                break;

                            case 'A':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Asn, ";
                                }
                                else{
                                    amino3Chain += "Lys, ";
                                }
                                break;

                            case 'G':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Ser, ";
                                }
                                else{
                                    amino3Chain += "Arg, ";
                                }
                                break;
                        }
                        break;

                    case 'G':
                        switch(rnaSegment[(4*j-3)]){
                            case 'U':
                                amino3Chain += "Val, ";
                                break;

                            case 'C':
                                amino3Chain += "Ala, ";
                                break;

                            case 'A':
                                if(rnaSegment[(4*j-2)] == 'U' || rnaSegment[(4*j-2)] == 'C'){
                                    amino3Chain += "Asp, ";
                                }
                                else{
                                    amino3Chain += "Glu, ";
                                }
                                break;

                            case 'G':
                                amino3Chain += "Gly, ";
                                break;
                        }
                        break;
                }
    }
    let amino3ChainLength = amino3Chain.length;
    let amino3ChainFinal = amino3Chain.slice(amino3ChainLength-2, amino3ChainLength);

    document.getElementById("aminoHeader").textContent = `Your Amino Acid Chain: ${amino3Chain}`
}