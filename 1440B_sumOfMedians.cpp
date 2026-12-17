void solve()
{
    long long n, k;
    cin >> n >> k;

    vector<long long> arr(n * k, 0);

    for (long long i = 0; i < n * k; i++)
    {
        cin >> arr[i];
    }

    long long j = n * k;
    long long ans = 0;

    while (k)
    {
        j = j - (n / 2 + 1);
        ans = ans + arr[j];
        k -= 1;
    }

    cout << ans << endl;
}