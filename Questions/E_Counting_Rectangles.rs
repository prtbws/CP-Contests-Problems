
use std::io::{self, Read};

/*
* Problem: E. Counting Rectangles
* Platform: Codeforces
* URL: https://codeforces.com/problemset/problem/1722/E
* Time Limit: 6000 ms | Memory Limit: 256 MB
*/

fn solve() {

    let n: usize = 0;
    let q: usize = 0;

    //let mut a: Vec<i64> = Vec::new();

}

fn main() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();

    let mut iter = input.split_whitespace();

    let t: usize = 1;
    t = iter.next().unwrap().parse().unwrap();

    for _ in 0..t {
        solve();
    }
}

/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
