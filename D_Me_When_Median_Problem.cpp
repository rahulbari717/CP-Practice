#include <bits/stdc++.h>
using namespace std;

//Speed
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr);

//Macros
#define PI (3.14159265358979323846)
#define M 1000000007 // 1e9+7
#define pb push_back
#define f first
#define s second

// Loops
#define foreach(i, j, k, in) for(int i=j;i<k;i+=in)
#define rforeach(i, j, k, in) for(int i=j;i>=k;i-=in)
#define rep(i,j) foreach(i,0,j,1)
#define rrep(i,j) rforeach(i,j,0,1)

// Built-ins
#define set_bits(x) __builtin_popcountll((ll)(x))
#define zero_bits(x) __builtin_ctzll((ll)(x))
#define all(x) (x).begin(), (x).end()

// Safe Input/Output Macros
#define inint(x) int x; cin>>x;
#define inll(x) long long int x; cin>>x;
#define instr(x) string x; cin>>x;
#define out(x) cout << (x) << '\n'
#define py cout<<"YES"<<'\n'
#define pn cout<<"NO"<<'\n'
#define pm cout<<"-1"<<'\n'
#define ps(x,y) fixed<<setprecision(y)<<(x)

//Typedef
typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;

typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pi> vpi;
typedef vector<pl> vpl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;

typedef map<int,int> mii;
typedef map<ll,ll> mll;
typedef map<char,int> mci;

typedef set<int> st;

// Debug Overloads
#ifdef RahulBari
#define debug(x) _print(x); cerr << '\n'; 
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T> void _print(multiset <T> v);

template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.f); cerr << ","; _print(p.s); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// Operator Overloads
template<typename T>
istream& operator>>(istream &istream, vector<T> &v){for (auto &it : v) cin >> it; return istream;}

template<typename T>
ostream& operator<<(ostream &ostream, const vector<T> &c) {
    for (size_t i = 0; i < c.size(); ++i)
        ostream << c[i] << (i + 1 == c.size() ? "" : " ");
    return ostream;
}

//Sorting
bool sorta(const pair<int,int> &a,const pair<int,int> &b){return (a.second < b.second);}
bool sortd(const pair<int,int> &a,const pair<int,int> &b){return (a.second > b.second);}

//Bits
string decToBinary(int n){string s="";while (n > 0) {s = to_string(n % 2)+s; n = n / 2;} return s;}
ll binaryToDecimal(string n){ll dec_value = 0; int base = 1; for(int i = (int)n.length() - 1; i >= 0; i--){if (n[i] == '1') dec_value += base; base = base * 2;} return dec_value;}

//Check
bool isPrime(ll n){if(n<=1)return false;if(n<=3)return true;if(n%2==0||n%3==0)return false;for(int i=5;i*i<=n;i=i+6)if(n%i==0||n%(i+2)==0)return false;return true;}
bool isPowerOfTwo(ll n){return n > 0 && (n & (n - 1)) == 0;}
bool isPerfectSquare(ll x){if (x >= 0) {ll sr = sqrt(x);return (sr * sr == x);}return false;}

//Constants
vector <ll> primes;
vector <bool> is_prime;

// Mathematical functions
void Sieve(int n){ is_prime.assign(n + 1, true); is_prime[0] = is_prime[1] = false; for(ll i = 2; i * i <= n; i++) if(is_prime[i]) for(ll j = i * i; j <= n; j += i) is_prime[j] = false;}
void get_primes(int n){ for(int i = 2; i <= n; i++) if(is_prime[i]) primes.push_back(i); }
ll mod_add(ll a, ll b, ll m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
ll mod_sub(ll a, ll b, ll m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
ll gcd(ll a, ll b){if (b == 0)return a;return gcd(b, a % b);}
ll lcm(ll a, ll b){return (a/gcd(a,b)*b);}
ll moduloMultiplication(ll a,ll b,ll mod){ll res = 0;a %= mod;while (b){if (b & 1)res = (res + a) % mod;b >>= 1;}return res;}
ll powermod(ll x, ll y, ll p){ll res = 1;x = x % p;if (x == 0) return 0;while (y > 0){if (y & 1)res = (res*x) % p;y = y>>1;x = (x*x) % p;}return res;}

//To find modulo inverse, call powermod(A,M-2,M)

void solve() {
    int n; cin >> n;
    
    vector<int> a(n), b(n); 
    int max_val = 0;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        max_val = max(max_val, a[i]);
    }

    for (int i = 0; i < n; i++) {
        cin >> b[i];
        max_val = max(max_val, b[i]);
    }
    
    // Binary search on maximum possible minimum
    int low = 1, high = max_val, ans = 1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        int c1 = 0;         // Count of +1s
        int c_minus1 = 0;   // Count of blocks of -1s
        bool in_minus1_block = false;
        
        for (int i = 0; i < n; i++) {
            // Count how many elements in the i-th pair are >= mid
            int count_ge = (a[i] >= mid) + (b[i] >= mid);
            int v = count_ge - 1; // Maps 2 -> 1, 1 -> 0, 0 -> -1
            
            if (v == 1) {
                c1++;
                in_minus1_block = false; // Breaks a -1 block
            } else if (v == -1) {
                if (!in_minus1_block) {
                    c_minus1++;
                    in_minus1_block = true;
                }
            }
            // If v == 0, we do nothing. It drops out and DOES NOT break a -1 block!
        }
        
        // If we have more +1s than blocks of -1s, it's possible to end up with a +1
        if (c1 > c_minus1) {
            ans = mid;
            low = mid + 1; // Try to find a larger minimum
        } else {
            high = mid - 1; // This minimum is too large
        }
    }
    
    cout << ans << "\n";
}
int32_t main()
{
//Think before code and try to prove your solutions atleast 3 to 4 test cases. dry run
//Used pen and paper and visuallise the problems first 
    fastio(); 

    int t; cin >>t; 

    while(t--){
        solve();
    }

    return 0;
}