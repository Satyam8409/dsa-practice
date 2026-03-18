
// let binaryNum=101;
// let pow=1;//2^0=1 //bcz 
// let ans=0;

// while(binaryNum>0){
//     let binary_digit=(binaryNum%10)*pow;
//     ans=ans+binary_digit;
//     binaryNum=Math.floor(binaryNum/10);
//     pow=pow*2;
// }
// console.log(ans);


let decimalNum=4;
let pow=1;//10^0, 10^1, 10^2, 10^3
let ans=0;

while(decimalNum>0){
    let digit=(decimalNum%2)*pow;
    console.log(digit);
    
    ans=ans+digit;
    // console.log(ans);
    decimalNum=Math.floor(decimalNum/2);
    pow=pow*10;
}
// console.log(ans);
