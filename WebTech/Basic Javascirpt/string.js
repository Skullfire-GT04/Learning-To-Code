/*
Let's talk about strings.

Even though I think C would be the best language to explain what a string actually is.
But regardless, a string is basically a chunk of memory (contiguous might I add) which holds
characters.

A character is simply something like 'a', 'b', '@' and so on. So a string is basically an array
of characters. And just like an array you can add more elements, access certain elements by index, or remove elements.

Of course since strings are a special case of an array, so it has many more functionalities than a simple array, because
often in programming most of the things can be resolved down to, "how well can you manipulate string". That is of course if you
are working with string in the first place.

*/

let str = "Hello there"; // this is how you declare a string in js
console.log(str);

// let's access each character by its index
for(let i = 0; i < str.length; i++){
    console.log(`String at index ${i} : ${str[i]}`);
}

// let's access a substring (a substring is a section of the whole string)
let sub_str = str.slice(0, 5);
console.log(sub_str)


// String are immutable by default, but you can add elements using the += operator
// like so
str += "!";
console.log(`Modified string : ${str}`);

// let's turn the string to upper case
let upper_str = str.toUpperCase();
console.log(upper_str);

// similarly let's turn the string to lower case
let lower_str = str.toLowerCase();
console.log(lower_str);


// let's make a sentence
let sentence = "The quick, and also brown, fox jumps over the, morbidly obese, and hence lazy, dog.";
console.log(`The sentence is : ${sentence}`);


// You can divide a long string like the one above using a divider like so
let phrases = sentence.split(","); // this function will split the string whenever it finds the specified character(s)

// here you can check
for(let phrase of phrases){
    console.log(phrase);
}


// you can also do the opposite and join the phrases again using a separator
let completed_sentence = phrases.join(""); 
console.log(completed_sentence);

