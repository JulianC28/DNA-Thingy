    let thyminePosition;

    let dnaSegment;

    console.log("Enter your DNA Segment (Multiple of 3 if you want translation): ");
    dnaSegment = prompt();

    for (thyminePosition = dnaSegment.indexOf('T'); thyminePosition !== -1;) {
        thyminePosition = dnaSegment.indexOf('T');

        if (thyminePosition >= 0) {
            dnaSegment = dnaSegment.substring(0, thyminePosition) + 'U' + dnaSegment.substring(thyminePosition + 1);
        }
    }

    let transcriptLength = dnaSegment.length;

    for (let i = transcriptLength / 3; i > 0; i--) {
        dnaSegment = dnaSegment.substring(0, i * 3) + ' ' + dnaSegment.substring(i * 3);
    }

    console.log("Transcripted Segment: " + dnaSegment + '\n');

    if (transcriptLength % 3 !== 0) {
        console.log("Translation Unavailable (Segment not a Multiple of 3)");
    } else {
        let aminoCodeChoice;
        let useThreeLetterCode;
        let isAminoCodeInvalid = false;

        console.log("Would you like 3-Letter abbreviations(1) or 1-Letter code(2)?: ");
        aminoCodeChoice = prompt();

        if (aminoCodeChoice == 1) {
            useThreeLetterCode = true;
        } else if (aminoCodeChoice == 2) {
            useThreeLetterCode = false;
        } else {
            console.log("Not Valid :(, here's both !!" + '\n');
            isAminoCodeInvalid = true;
        }

        let translationLength = dnaSegment.length;

        if (useThreeLetterCode || isAminoCodeInvalid) {
            let aminoAcidChain = "";

            for (let j = 1; j <= (translationLength - transcriptLength); j++) {
                switch (dnaSegment.charAt(4 * j - 4)) {
                    case 'U':
                        switch (dnaSegment.charAt(4 * j - 3)) {
                            case 'U':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Phe, ";
                                } else {
                                    aminoAcidChain += "Leu, ";
                                }
                                break;

                            case 'C':
                                aminoAcidChain += "Ser, ";
                                break;

                            case 'A':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Tyr, ";
                                } else {
                                    aminoAcidChain += "STOP, ";
                                }
                                break;

                            case 'G':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Cys, ";
                                } else if (dnaSegment.charAt(4 * j - 2) === 'A') {
                                    aminoAcidChain += "STOP, ";
                                } else {
                                    aminoAcidChain += "Trp, ";
                                }
                                break;
                        }
                        break;

                    case 'C':
                        switch (dnaSegment.charAt(4 * j - 3)) {
                            case 'U':
                                aminoAcidChain += "Leu, ";
                                break;

                            case 'C':
                                aminoAcidChain += "Pro, ";
                                break;

                            case 'A':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "His, ";
                                } else {
                                    aminoAcidChain += "Gln, ";
                                }
                                break;

                            case 'G':
                                aminoAcidChain += "Arg, ";
                                break;
                        }
                        break;

                    case 'A':
                        switch (dnaSegment.charAt(4 * j - 3)) {
                            case 'U':
                                if (dnaSegment.charAt(4 * j - 2) === 'G') {
                                    aminoAcidChain += "Met, ";
                                } else {
                                    aminoAcidChain += "Ile, ";
                                }
                                break;

                            case 'C':
                                aminoAcidChain += "Thr, ";
                                break;

                            case 'A':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Asn, ";
                                } else {
                                    aminoAcidChain += "Lys, ";
                                }
                                break;

                            case 'G':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Ser, ";
                                } else {
                                    aminoAcidChain += "Arg, ";
                                }
                                break;
                        }
                        break;

                    case 'G':
                        switch (dnaSegment.charAt(4 * j - 3)) {
                            case 'U':
                                aminoAcidChain += "Val, ";
                                break;

                            case 'C':
                                aminoAcidChain += "Ala, ";
                                break;

                            case 'A':
                                if (dnaSegment.charAt(4 * j - 2) === 'U' || dnaSegment.charAt(4 * j - 2) === 'C') {
                                    aminoAcidChain += "Asp, ";
                                } else {
                                    aminoAcidChain += "Glu, ";
                                }
                                break;

                            case 'G':
                                aminoAcidChain += "Gly, ";
                                break;
                        }
                        break;
                }
            }
            let chainLength = aminoAcidChain.length;

            aminoAcidChain = aminoAcidChain.substring(0, chainLength - 2);

            console.log("Amino Acid Chain: " + aminoAcidChain + '\n');
        }
    }