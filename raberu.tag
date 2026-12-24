<?xml version='1.0' encoding='UTF-8' standalone='yes' ?>
<tagfile doxygen_version="1.16.1" doxygen_gitid="669aeeefca743c148e2d935b3d3c69535c7491e6">
  <compound kind="struct">
    <name>rbr::as_keyword</name>
    <filename>structrbr_1_1as__keyword.html</filename>
    <templarg>typename Keyword</templarg>
    <member kind="typedef">
      <type>Keyword</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa3504825e9f076b6eb635f0313128c91</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr option&lt; Keyword, std::unwrap_ref_decay_t&lt; Value &gt; &gt;</type>
      <name>operator=</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a8f19958b1babae099a7282c7d0b0969d</anchor>
      <arglist>(Value &amp;&amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aab50b52afe772d697d5f586b89f24d0a</anchor>
      <arglist>(Default &amp;&amp;d) const</arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr bool</type>
      <name>operator==</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a34d42092a0c99ab76b3bd0d1b7a2b670</anchor>
      <arglist>(Keyword const &amp;, Keyword const &amp;) noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::call</name>
    <filename>structrbr_1_1call.html</filename>
    <templarg>typename Func</templarg>
  </compound>
  <compound kind="struct">
    <name>rbr::flag</name>
    <filename>structrbr_1_1flag.html</filename>
    <templarg>typename ID</templarg>
    <member kind="typedef">
      <type>ID</type>
      <name>id_type</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>aad44fdd7fc89fec8eb238c1d96cd90f0</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>flag</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>acb6447a5938f95611a70a2cfc5c9ff8e</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>bool</type>
      <name>value_type</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a918ce3be211527254ade0e87165bd877</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>flag</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a2ff6074e27e85c3ddf8f50f29e07ca80</anchor>
      <arglist>() noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>flag</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a2453ee1ca05d31d6c31675216df34271</anchor>
      <arglist>(ID const &amp;) noexcept</arglist>
    </member>
    <member kind="friend">
      <type>friend OS &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a34e619e290d37c691fafe2e8cda59a55</anchor>
      <arglist>(OS &amp;os, flag const &amp;)</arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr bool</type>
      <name>operator==</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a77c96675b6176620060c4a70df9c7c91</anchor>
      <arglist>(flag, flag) noexcept</arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr raberu_implementation_defined</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>ad276fe47525f232e6697f791ff23564e</anchor>
      <arglist>(flag const &amp;, Default &amp;&amp;d)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::id_</name>
    <filename>structrbr_1_1id__.html</filename>
    <templarg>literals::str ID</templarg>
    <member kind="friend">
      <type>friend OS &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1id__.html</anchorfile>
      <anchor>a0329e14f8f65907a87091c104cf7feac</anchor>
      <arglist>(OS &amp;os, id_ const &amp;)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::if_t</name>
    <filename>structrbr_1_1if__t.html</filename>
    <templarg>template&lt; class &gt; class Trait</templarg>
    <member kind="variable" static="yes">
      <type>static constexpr bool</type>
      <name>value</name>
      <anchorfile>structrbr_1_1if__t.html</anchorfile>
      <anchor>a6bad79c2d6b8c4b32565bf66ddcc25b1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::is_equivalent</name>
    <filename>structrbr_1_1is__equivalent.html</filename>
    <templarg>typename S1</templarg>
    <templarg>typename S2</templarg>
  </compound>
  <compound kind="struct">
    <name>rbr::keyword</name>
    <filename>structrbr_1_1keyword.html</filename>
    <templarg>typename ID</templarg>
    <templarg>typename Check</templarg>
    <base>as_keyword&lt; keyword&lt; ID, void &gt; &gt;</base>
    <member kind="typedef">
      <type>ID</type>
      <name>id_type</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>aad44fdd7fc89fec8eb238c1d96cd90f0</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>keyword&lt; ID, void &gt;</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa3504825e9f076b6eb635f0313128c91</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>void</type>
      <name>display</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a9fa783451a8d7692f533f722d0bf6609</anchor>
      <arglist>(OS &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a3fbbee46afd4182e006c6d04ced71ecc</anchor>
      <arglist>() noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a5fc28fb0b94a34b329f0177337156d45</anchor>
      <arglist>(ID const &amp;) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>ac5aee1b59ae52364f49a2dfd249d10cd</anchor>
      <arglist>(ID const &amp;, C const &amp;) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aab50b52afe772d697d5f586b89f24d0a</anchor>
      <arglist>(Default &amp;&amp;d) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>check</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>aad67e20c939792f7bcffbd5478f7f0fd</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static void</type>
      <name>name</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a8e77032e2d3ca4afe9ad16b14ed83884</anchor>
      <arglist>(OS &amp;os)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::like_t</name>
    <filename>structrbr_1_1like__t.html</filename>
    <templarg>typename T</templarg>
    <member kind="variable" static="yes">
      <type>static constexpr bool</type>
      <name>value</name>
      <anchorfile>structrbr_1_1like__t.html</anchorfile>
      <anchor>a6bad79c2d6b8c4b32565bf66ddcc25b1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::only_t</name>
    <filename>structrbr_1_1only__t.html</filename>
    <templarg>typename T</templarg>
    <member kind="variable" static="yes">
      <type>static constexpr bool</type>
      <name>value</name>
      <anchorfile>structrbr_1_1only__t.html</anchorfile>
      <anchor>a6bad79c2d6b8c4b32565bf66ddcc25b1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::option</name>
    <filename>structrbr_1_1option.html</filename>
    <templarg>typename Keyword</templarg>
    <templarg>typename Value</templarg>
    <member kind="typedef">
      <type>Keyword</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>aa3504825e9f076b6eb635f0313128c91</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>Value</type>
      <name>value_type</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a127772511e59cd5f9115f38c908e0490</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>option</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a9ac8f34ad65160e12d4dae0d5fb4268e</anchor>
      <arglist>()=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>option</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>ae80d817bd2287de4fc71bf89bcfeb61a</anchor>
      <arglist>(U &amp;&amp;u)</arglist>
    </member>
    <member kind="variable">
      <type>Value</type>
      <name>value</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a85d24cb027a7b0c3b75a0d708b3483b7</anchor>
      <arglist></arglist>
    </member>
    <member kind="friend">
      <type>friend OS &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a0a61b7b4fe7547dea86b9e37b79c2528</anchor>
      <arglist>(OS &amp;os, option const &amp;o)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::settings</name>
    <filename>structrbr_1_1settings.html</filename>
    <templarg>typename... Options</templarg>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a76caab00ed5cabe4d696e324c0406653</anchor>
      <arglist>(K const &amp;k) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a62d131cbedca12e86716f13393439c12</anchor>
      <arglist>(raberu_implementation_defined const &amp;d) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>settings</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a2068636f9c0ee2b424cf21659cce5a6e</anchor>
      <arglist>(Options const &amp;... os)</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>ac88523ce7ebdfa495a295bc66f3e19a0</anchor>
      <arglist>(K const &amp;k) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_any</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a165ed208947ce1930d762ca3304bbc23</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_none</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a3fc7d4aa5633f02af8a1b40c958ada17</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_only</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a1e9534d5356126fded94da68090af5f6</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr std::ptrdiff_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>aceaa4487bc7422a32ca6d394aecf10de</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="friend">
      <type>friend OS &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a6523ef801ab2243744f4ddaebb1d9706</anchor>
      <arglist>(OS &amp;os, settings const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::literals::str</name>
    <filename>structrbr_1_1literals_1_1str.html</filename>
    <templarg>std::size_t N</templarg>
    <member kind="function">
      <type>constexpr char const *</type>
      <name>data</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a21fef3b8f2d6a288cdca0601da9b787f</anchor>
      <arglist>() const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>str</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a1a4cf1086f289f6773f58b0d0de9595b</anchor>
      <arglist>(char const (&amp;s)[N+1]) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr std::size_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a4034e6349693ff61b846c4c68e312a0d</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::types</name>
    <filename>structrbr_1_1types.html</filename>
    <templarg>typename... Ts</templarg>
  </compound>
  <compound kind="struct">
    <name>rbr::unknown_key</name>
    <filename>structrbr_1_1unknown__key.html</filename>
  </compound>
  <compound kind="struct">
    <name>rbr::version_type</name>
    <filename>structrbr_1_1version__type.html</filename>
    <member kind="variable">
      <type>int</type>
      <name>major</name>
      <anchorfile>structrbr_1_1version__type.html</anchorfile>
      <anchor>ac8947941479c38403a09c14a60b03f01</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>int</type>
      <name>minor</name>
      <anchorfile>structrbr_1_1version__type.html</anchorfile>
      <anchor>aec7b96885baf2e6f10efbdef9d935a0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structrbr_1_1version__type.html</anchorfile>
      <anchor>ae037622c2caf4c770bb285d20d064054</anchor>
      <arglist>(version_type, version_type)=default</arglist>
    </member>
  </compound>
  <compound kind="concept">
    <name>rbr::concepts::exactly</name>
    <filename>conceptrbr_1_1concepts_1_1exactly.html</filename>
  </compound>
  <compound kind="concept">
    <name>rbr::concepts::flag</name>
    <filename>conceptrbr_1_1concepts_1_1flag.html</filename>
  </compound>
  <compound kind="concept">
    <name>rbr::concepts::keyword</name>
    <filename>conceptrbr_1_1concepts_1_1keyword.html</filename>
  </compound>
  <compound kind="concept">
    <name>rbr::concepts::option</name>
    <filename>conceptrbr_1_1concepts_1_1option.html</filename>
  </compound>
  <compound kind="concept">
    <name>rbr::concepts::settings</name>
    <filename>conceptrbr_1_1concepts_1_1settings.html</filename>
  </compound>
  <compound kind="namespace">
    <name>rbr</name>
    <filename>namespacerbr.html</filename>
    <namespace>rbr::concepts</namespace>
    <namespace>rbr::literals</namespace>
    <namespace>rbr::result</namespace>
    <class kind="struct">rbr::as_keyword</class>
    <class kind="struct">rbr::call</class>
    <class kind="struct">rbr::flag</class>
    <class kind="struct">rbr::id_</class>
    <class kind="struct">rbr::if_t</class>
    <class kind="struct">rbr::is_equivalent</class>
    <class kind="struct">rbr::keyword</class>
    <class kind="struct">rbr::like_t</class>
    <class kind="struct">rbr::only_t</class>
    <class kind="struct">rbr::option</class>
    <class kind="struct">rbr::settings</class>
    <class kind="struct">rbr::types</class>
    <class kind="struct">rbr::unknown_key</class>
    <class kind="struct">rbr::version_type</class>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>apply</name>
      <anchorfile>group__raberu__apply.html</anchorfile>
      <anchor>ga284eeabe8f58279b4ade357b04a7e136</anchor>
      <arglist>(F &amp;&amp;f, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga11683e03f6029c4fd154e61ff2cf6ae1</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga19b39867f0a9cea33da0a43bf08fb099</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os) -&gt; raberu_implementation_defined</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gaf6dd14d9a7799a7dc4699508a1c03d90</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>keywords</name>
      <anchorfile>group__raberu__keywords.html</anchorfile>
      <anchor>ga37d527b7b24fddecee70a7989be94ed0</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>merge</name>
      <anchorfile>group__raberu__merge.html</anchorfile>
      <anchor>gacffe2ff7bf90db1c277beac7449f63e0</anchor>
      <arglist>(settings&lt; O1s... &gt; const &amp;opts, settings&lt; O2s... &gt; const &amp;defs)</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>settings</name>
      <anchorfile>namespacerbr.html</anchorfile>
      <anchor>ad4c2297e218fedfe02b108c747fdddd4</anchor>
      <arglist>(Options const &amp;...) -&gt; settings&lt; Options... &gt;</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>values</name>
      <anchorfile>group__raberu__values.html</anchorfile>
      <anchor>gaa6dc1e66cb7eddaa132857864b246adf</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="variable">
      <type>constexpr char const  *</type>
      <name>codename</name>
      <anchorfile>group__raberu__codename.html</anchorfile>
      <anchor>gaa289ee8afda44499a68bcedc1310cf48</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr if_t&lt; Trait &gt;</type>
      <name>if_</name>
      <anchorfile>group__raberu__if__.html</anchorfile>
      <anchor>gac7b2c65daa3d5726d2adc374161ee3d4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr like_t&lt; T &gt;</type>
      <name>like</name>
      <anchorfile>group__raberu__like.html</anchorfile>
      <anchor>ga745f05d78c81828c40615f10ce002a4a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr only_t&lt; T &gt;</type>
      <name>only</name>
      <anchorfile>group__raberu__only.html</anchorfile>
      <anchor>ga81b107f7ac5c319eb91b26f37d11c769</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr version_type</type>
      <name>version</name>
      <anchorfile>group__raberu__version.html</anchorfile>
      <anchor>ga388fa63f6639fe9a92973535f548a719</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="namespace">
    <name>rbr::concepts</name>
    <filename>namespacerbr_1_1concepts.html</filename>
    <concept>rbr::concepts::exactly</concept>
    <concept>rbr::concepts::flag</concept>
    <concept>rbr::concepts::keyword</concept>
    <concept>rbr::concepts::option</concept>
    <concept>rbr::concepts::settings</concept>
  </compound>
  <compound kind="namespace">
    <name>rbr::literals</name>
    <filename>namespacerbr_1_1literals.html</filename>
    <class kind="struct">rbr::literals::str</class>
    <member kind="function">
      <type>consteval auto</type>
      <name>operator&quot;&quot;_fl</name>
      <anchorfile>group__raberu__literals__fl.html</anchorfile>
      <anchor>ga4646ff3e4cccbea6fe8da33d00e313bd</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>consteval auto</type>
      <name>operator&quot;&quot;_id</name>
      <anchorfile>group__raberu__literals__id.html</anchorfile>
      <anchor>gab523ce1dfadf8c01107ef0f3178a4f6d</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>consteval auto</type>
      <name>operator&quot;&quot;_kw</name>
      <anchorfile>group__raberu__literals__kw.html</anchorfile>
      <anchor>ga4cc29367d3c3a48a906efad1a8e042e7</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="namespace">
    <name>rbr::result</name>
    <filename>namespacerbr_1_1result.html</filename>
  </compound>
  <compound kind="group">
    <name>raberu_main</name>
    <title>Main RABERU components</title>
    <filename>group__raberu__main.html</filename>
    <subgroup>raberu_kwds</subgroup>
    <subgroup>raberu_stng</subgroup>
    <subgroup>raberu_utility</subgroup>
  </compound>
  <compound kind="group">
    <name>raberu_kwds</name>
    <title>Keywords</title>
    <filename>group__raberu__kwds.html</filename>
    <subgroup>raberu_only</subgroup>
    <subgroup>raberu_like</subgroup>
    <subgroup>raberu_if_</subgroup>
    <class kind="struct">rbr::as_keyword</class>
    <class kind="struct">rbr::call</class>
    <class kind="struct">rbr::flag</class>
    <class kind="struct">rbr::if_t</class>
    <class kind="struct">rbr::keyword</class>
    <class kind="struct">rbr::like_t</class>
    <class kind="struct">rbr::only_t</class>
  </compound>
  <compound kind="group">
    <name>raberu_only</name>
    <title>only</title>
    <filename>group__raberu__only.html</filename>
    <member kind="variable">
      <type>constexpr only_t&lt; T &gt;</type>
      <name>rbr::only</name>
      <anchorfile>group__raberu__only.html</anchorfile>
      <anchor>ga81b107f7ac5c319eb91b26f37d11c769</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_like</name>
    <title>like</title>
    <filename>group__raberu__like.html</filename>
    <member kind="variable">
      <type>constexpr like_t&lt; T &gt;</type>
      <name>rbr::like</name>
      <anchorfile>group__raberu__like.html</anchorfile>
      <anchor>ga745f05d78c81828c40615f10ce002a4a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_if_</name>
    <title>if_</title>
    <filename>group__raberu__if__.html</filename>
    <member kind="variable">
      <type>constexpr if_t&lt; Trait &gt;</type>
      <name>rbr::if_</name>
      <anchorfile>group__raberu__if__.html</anchorfile>
      <anchor>gac7b2c65daa3d5726d2adc374161ee3d4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_stng</name>
    <title>Settings</title>
    <filename>group__raberu__stng.html</filename>
    <subgroup>raberu_fetch</subgroup>
    <subgroup>raberu_merge</subgroup>
    <subgroup>raberu_drop</subgroup>
    <subgroup>raberu_keywords</subgroup>
    <subgroup>raberu_values</subgroup>
    <subgroup>raberu_apply</subgroup>
    <class kind="struct">rbr::is_equivalent</class>
    <class kind="struct">rbr::option</class>
    <class kind="struct">rbr::settings</class>
    <class kind="struct">rbr::unknown_key</class>
  </compound>
  <compound kind="group">
    <name>raberu_fetch</name>
    <title>fetch</title>
    <filename>group__raberu__fetch.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga19b39867f0a9cea33da0a43bf08fb099</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os) -&gt; raberu_implementation_defined</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gaf6dd14d9a7799a7dc4699508a1c03d90</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_merge</name>
    <title>merge</title>
    <filename>group__raberu__merge.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::merge</name>
      <anchorfile>group__raberu__merge.html</anchorfile>
      <anchor>gacffe2ff7bf90db1c277beac7449f63e0</anchor>
      <arglist>(settings&lt; O1s... &gt; const &amp;opts, settings&lt; O2s... &gt; const &amp;defs)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_drop</name>
    <title>drop</title>
    <filename>group__raberu__drop.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga11683e03f6029c4fd154e61ff2cf6ae1</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_keywords</name>
    <title>keywords</title>
    <filename>group__raberu__keywords.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::keywords</name>
      <anchorfile>group__raberu__keywords.html</anchorfile>
      <anchor>ga37d527b7b24fddecee70a7989be94ed0</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_values</name>
    <title>values</title>
    <filename>group__raberu__values.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::values</name>
      <anchorfile>group__raberu__values.html</anchorfile>
      <anchor>gaa6dc1e66cb7eddaa132857864b246adf</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_apply</name>
    <title>apply</title>
    <filename>group__raberu__apply.html</filename>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::apply</name>
      <anchorfile>group__raberu__apply.html</anchorfile>
      <anchor>ga284eeabe8f58279b4ade357b04a7e136</anchor>
      <arglist>(F &amp;&amp;f, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_utility</name>
    <title>Helper types and functions</title>
    <filename>group__raberu__utility.html</filename>
    <subgroup>raberu_udls</subgroup>
    <class kind="struct">rbr::id_</class>
    <class kind="struct">rbr::literals::str</class>
    <class kind="struct">rbr::types</class>
  </compound>
  <compound kind="group">
    <name>raberu_udls</name>
    <title>User-defined literal operators</title>
    <filename>group__raberu__udls.html</filename>
    <subgroup>raberu_literals_id</subgroup>
    <subgroup>raberu_literals_kw</subgroup>
    <subgroup>raberu_literals_fl</subgroup>
  </compound>
  <compound kind="group">
    <name>raberu_literals_id</name>
    <title>literals::operator&quot;&quot;_id</title>
    <filename>group__raberu__literals__id.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_id</name>
      <anchorfile>group__raberu__literals__id.html</anchorfile>
      <anchor>gab523ce1dfadf8c01107ef0f3178a4f6d</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_literals_kw</name>
    <title>literals::operator&quot;&quot;_kw</title>
    <filename>group__raberu__literals__kw.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_kw</name>
      <anchorfile>group__raberu__literals__kw.html</anchorfile>
      <anchor>ga4cc29367d3c3a48a906efad1a8e042e7</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_literals_fl</name>
    <title>literals::operator&quot;&quot;_fl</title>
    <filename>group__raberu__literals__fl.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_fl</name>
      <anchorfile>group__raberu__literals__fl.html</anchorfile>
      <anchor>ga4646ff3e4cccbea6fe8da33d00e313bd</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_configuration</name>
    <title>Configuration</title>
    <filename>group__raberu__configuration.html</filename>
    <subgroup>raberu_version</subgroup>
    <subgroup>raberu_codename</subgroup>
    <class kind="struct">rbr::version_type</class>
  </compound>
  <compound kind="group">
    <name>raberu_version</name>
    <title>version</title>
    <filename>group__raberu__version.html</filename>
    <member kind="variable">
      <type>constexpr version_type</type>
      <name>rbr::version</name>
      <anchorfile>group__raberu__version.html</anchorfile>
      <anchor>ga388fa63f6639fe9a92973535f548a719</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_codename</name>
    <title>codename</title>
    <filename>group__raberu__codename.html</filename>
    <member kind="variable">
      <type>constexpr char const  *</type>
      <name>rbr::codename</name>
      <anchorfile>group__raberu__codename.html</anchorfile>
      <anchor>gaa289ee8afda44499a68bcedc1310cf48</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="page">
    <name>changelog</name>
    <title>Changelog</title>
    <filename>changelog.html</filename>
    <docanchor file="changelog.html" title="/__w/raberu/raberu/doc/changelog.md">md__2____w_2raberu_2raberu_2doc_2changelog</docanchor>
  </compound>
  <compound kind="page">
    <name>compile-time</name>
    <title>Compile-Time Cost</title>
    <filename>compile-time.html</filename>
    <docanchor file="compile-time.html" title="/__w/raberu/raberu/doc/compile_time.md">md__2____w_2raberu_2raberu_2doc_2compile__time</docanchor>
    <docanchor file="compile-time.html" title="Include cost">compile-time-include</docanchor>
    <docanchor file="compile-time.html" title="Number of options">compile-time-options</docanchor>
    <docanchor file="compile-time.html" title="Total compile time">compile-time-options-unit</docanchor>
    <docanchor file="compile-time.html" title="Compile time per option">compile-time-options-one</docanchor>
    <docanchor file="compile-time.html" title="Protocol">compile-time-protocol</docanchor>
  </compound>
  <compound kind="page">
    <name>contributing</name>
    <title>Contributing</title>
    <filename>contributing.html</filename>
    <docanchor file="contributing.html" title="/__w/raberu/raberu/doc/contributing.md">md__2____w_2raberu_2raberu_2doc_2contributing</docanchor>
  </compound>
  <compound kind="page">
    <name>custom</name>
    <title>Custom Keywords</title>
    <filename>custom.html</filename>
    <docanchor file="custom.html" title="/__w/raberu/raberu/doc/custom.md">md__2____w_2raberu_2raberu_2doc_2custom</docanchor>
    <docanchor file="custom.html" title="Pre-bound options">custom-prebound</docanchor>
    <docanchor file="custom.html" title="Keyword classes">custom-classes</docanchor>
    <docanchor file="custom.html" title="Accepted types">custom-check</docanchor>
    <docanchor file="custom.html" title="Assignment">custom-extension</docanchor>
    <docanchor file="custom.html" title="Display">custom-display</docanchor>
  </compound>
  <compound kind="page">
    <name>license</name>
    <title>License</title>
    <filename>license.html</filename>
    <docanchor file="license.html" title="/__w/raberu/raberu/doc/license.md">md__2____w_2raberu_2raberu_2doc_2license</docanchor>
  </compound>
  <compound kind="page">
    <name>setup</name>
    <title>Installation</title>
    <filename>setup.html</filename>
    <docanchor file="setup.html" title="/__w/raberu/raberu/doc/setup.md">md__2____w_2raberu_2raberu_2doc_2setup</docanchor>
    <docanchor file="setup.html" title="CPM">setup-cpm</docanchor>
    <docanchor file="setup.html" title="FetchContent">setup-fetchcontent</docanchor>
    <docanchor file="setup.html" title="Git clone">setup-git-clone</docanchor>
    <docanchor file="setup.html" title="Single header">setup-standalone</docanchor>
    <docanchor file="setup.html" title="First program">setup-first</docanchor>
  </compound>
  <compound kind="page">
    <name>testing</name>
    <title>Testing RABERU</title>
    <filename>testing.html</filename>
    <docanchor file="testing.html" title="/__w/raberu/raberu/doc/testing.md">md__2____w_2raberu_2raberu_2doc_2testing</docanchor>
    <docanchor file="testing.html" title="Running the tests">testing-run</docanchor>
    <docanchor file="testing.html" title="CMake options">testing-options</docanchor>
    <docanchor file="testing.html" title="Test layout">testing-layout</docanchor>
  </compound>
  <compound kind="page">
    <name>tutorial</name>
    <title>Tutorial</title>
    <filename>tutorial.html</filename>
    <docanchor file="tutorial.html" title="/__w/raberu/raberu/doc/tutorial.md">md__2____w_2raberu_2raberu_2doc_2tutorial</docanchor>
    <docanchor file="tutorial.html" title="Options and settings">tutorial-options</docanchor>
    <docanchor file="tutorial.html" title="Kinds of keywords">tutorial-kinds</docanchor>
    <docanchor file="tutorial.html" title="Regular keywords">tutorial-keywords</docanchor>
    <docanchor file="tutorial.html" title="Flags">tutorial-flags</docanchor>
    <docanchor file="tutorial.html" title="Checked keywords">tutorial-checked</docanchor>
    <docanchor file="tutorial.html" title="Operations on settings">tutorial-operations</docanchor>
    <docanchor file="tutorial.html" title="Default values">tutorial-settings</docanchor>
    <docanchor file="tutorial.html" title="Presence of a keyword">tutorial-contains</docanchor>
    <docanchor file="tutorial.html" title="Merge and removal">tutorial-merge</docanchor>
    <docanchor file="tutorial.html" title="Stream insertion">tutorial-stream</docanchor>
  </compound>
  <compound kind="page">
    <name>index</name>
    <title>Introduction</title>
    <filename>index.html</filename>
  </compound>
</tagfile>
