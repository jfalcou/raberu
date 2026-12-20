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
      <anchor>a176b8c137bb9f0c9dca8a5397fe31089</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr option&lt; Keyword, std::unwrap_ref_decay_t&lt; Value &gt; &gt;</type>
      <name>operator=</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a7d21736fcf818bb31de56e5454b7bea3</anchor>
      <arglist>(Value &amp;&amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa53ed1ec7f2905d65837e6d7d41ab80f</anchor>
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
      <anchor>af5e7b80c02d0b90be0ae058b935245b9</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>flag</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a1abd9c705274ccf0e38c20a3dbcb1532</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>bool</type>
      <name>value_type</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>ae07488cb6b8294a02f1a03cb2d0dfbf3</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>flag</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>a0c0431f1e900b1ad480fa3f7aae3c109</anchor>
      <arglist>() noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>flag</name>
      <anchorfile>structrbr_1_1flag.html</anchorfile>
      <anchor>adfa99e1fc0a2f6767cc9d55bbe3584d0</anchor>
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
      <anchor>abcd829336afff75d6609fe2f9cc92e35</anchor>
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
    <base>rbr::as_keyword&lt; keyword&lt; ID, void &gt; &gt;</base>
    <member kind="typedef">
      <type>ID</type>
      <name>id_type</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>ad961ed1fc8cce17993065ac7d6942a8f</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>keyword&lt; ID, void &gt;</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a176b8c137bb9f0c9dca8a5397fe31089</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>void</type>
      <name>display</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a9683fcc89a52c125b5147e6d182d0a9e</anchor>
      <arglist>(OS &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a89ee55e8bf595803f25563c0db351fa3</anchor>
      <arglist>() noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>ad8b71f9a6178c980bd51f0ce163fffe5</anchor>
      <arglist>(ID const &amp;) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>keyword</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>ad23f7e85ade8170d452119df84755524</anchor>
      <arglist>(ID const &amp;, C const &amp;) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa53ed1ec7f2905d65837e6d7d41ab80f</anchor>
      <arglist>(Default &amp;&amp;d) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>check</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a0b428f1645c72b48ca0f30125958c617</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static void</type>
      <name>name</name>
      <anchorfile>structrbr_1_1keyword.html</anchorfile>
      <anchor>a923d971911ed60e7e20651ccea03aaee</anchor>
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
      <anchor>aae74b994422fcfb786c4ae2d31cd6680</anchor>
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
      <anchor>a41b556fdd80d9878ca81eb993ae1261f</anchor>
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
      <anchor>a4b89e4f7268e5f4df00098b6a386d6c9</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>Value</type>
      <name>value_type</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>ac0286a309cb8d5d8a740ddf7a3e8a304</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>option</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a186d2484b0fb1a2d03119b7fba547e97</anchor>
      <arglist>()=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>option</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a45d6f937c3518c0e10a013cfec37d314</anchor>
      <arglist>(U &amp;&amp;u)</arglist>
    </member>
    <member kind="variable">
      <type>Value</type>
      <name>value</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a52e3d5606a40ee3c8c9f0ce1a03c4aab</anchor>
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
      <anchor>af0ad5dc533dd37f385f213c3d50886be</anchor>
      <arglist>(K const &amp;k) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>ad3f8f812cb98d0a9dfc83d670f48288d</anchor>
      <arglist>(raberu_implementation_defined const &amp;d) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>settings</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>af84874e6f722cdd76ae580ef59a15c60</anchor>
      <arglist>(Options const &amp;... os)</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>af0846d457f7a1b4a61b2576e8abf6730</anchor>
      <arglist>(K const &amp;k) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_any</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a9a3d17e404107caea455c2a1a2f1a914</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_none</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a0a11b3b653f26471448f147afb48b7d1</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>contains_only</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a43b09b4729f392d3ce0ca543aad41faf</anchor>
      <arglist>(Ks const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr std::ptrdiff_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>acec32c72f67a4a4dc4a3516fb6022993</anchor>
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
      <anchor>ae64cd49247fa933d4163de0ecf250971</anchor>
      <arglist>() const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>str</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a4a07bb22b10548c601e38df53f1ebcc8</anchor>
      <arglist>(char const (&amp;s)[N+1]) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr std::size_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a02e234149fd55b0587439999979c2895</anchor>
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
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>apply</name>
      <anchorfile>group__raberu__apply.html</anchorfile>
      <anchor>ga687595afa184e9b1516635eb08f85206</anchor>
      <arglist>(F &amp;&amp;f, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga73b963d36d9f14875bf91991cd5001a2</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gafeb7bcc45bac27f10967ce34747419fc</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os) -&gt; raberu_implementation_defined</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga9a7e5340a548f9f70d5806f6c4706e38</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>keywords</name>
      <anchorfile>group__raberu__keywords.html</anchorfile>
      <anchor>ga97a0e5a760fdbe8cd06c0ff3445d534f</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>merge</name>
      <anchorfile>group__raberu__merge.html</anchorfile>
      <anchor>gaa2735d9d8ee12cc1c817ad91ba393be2</anchor>
      <arglist>(settings&lt; O1s... &gt; const &amp;opts, settings&lt; O2s... &gt; const &amp;defs)</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>settings</name>
      <anchorfile>namespacerbr.html</anchorfile>
      <anchor>a632b2acd1fc7451c8c443296e4d0da33</anchor>
      <arglist>(Options const &amp;...) -&gt; settings&lt; Options... &gt;</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>values</name>
      <anchorfile>group__raberu__values.html</anchorfile>
      <anchor>ga5b978ec4d04169061ddc954c65378e77</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
    <member kind="variable">
      <type>constexpr if_t&lt; Trait &gt;</type>
      <name>if_</name>
      <anchorfile>group__raberu__if__.html</anchorfile>
      <anchor>ga85824b280b25c2643d22c7c99a83192a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr like_t&lt; T &gt;</type>
      <name>like</name>
      <anchorfile>group__raberu__like.html</anchorfile>
      <anchor>gaa5f7f78e51359561696c33d89c008c85</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr only_t&lt; T &gt;</type>
      <name>only</name>
      <anchorfile>group__raberu__only.html</anchorfile>
      <anchor>ga60a85cc46fba7980a2fb6fd7dabba755</anchor>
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
      <anchor>gad09f29758cc6fafa2a313135b96cca4f</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>consteval auto</type>
      <name>operator&quot;&quot;_id</name>
      <anchorfile>group__raberu__literals__id.html</anchorfile>
      <anchor>gaa2cbaec25865e8260145b9ac7e0f8b77</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>consteval auto</type>
      <name>operator&quot;&quot;_kw</name>
      <anchorfile>group__raberu__literals__kw.html</anchorfile>
      <anchor>gaafb279b4777342c74722f3104358e49b</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="namespace">
    <name>rbr::result</name>
    <filename>namespacerbr_1_1result.html</filename>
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
    <name>raberu_kwds</name>
    <title>Keywords</title>
    <filename>group__raberu__kwds.html</filename>
    <subgroup>raberu_if_</subgroup>
    <subgroup>raberu_like</subgroup>
    <subgroup>raberu_only</subgroup>
    <class kind="struct">rbr::as_keyword</class>
    <class kind="struct">rbr::call</class>
    <class kind="struct">rbr::flag</class>
    <class kind="struct">rbr::if_t</class>
    <class kind="struct">rbr::keyword</class>
    <class kind="struct">rbr::like_t</class>
    <class kind="struct">rbr::only_t</class>
  </compound>
  <compound kind="group">
    <name>raberu_main</name>
    <title>Main RABERU components</title>
    <filename>group__raberu__main.html</filename>
    <subgroup>raberu_utility</subgroup>
    <subgroup>raberu_kwds</subgroup>
    <subgroup>raberu_stng</subgroup>
  </compound>
  <compound kind="group">
    <name>raberu_stng</name>
    <title>Settings</title>
    <filename>group__raberu__stng.html</filename>
    <subgroup>raberu_apply</subgroup>
    <subgroup>raberu_drop</subgroup>
    <subgroup>raberu_fetch</subgroup>
    <subgroup>raberu_keywords</subgroup>
    <subgroup>raberu_merge</subgroup>
    <subgroup>raberu_values</subgroup>
    <class kind="struct">rbr::is_equivalent</class>
    <class kind="struct">rbr::option</class>
    <class kind="struct">rbr::settings</class>
    <class kind="struct">rbr::unknown_key</class>
  </compound>
  <compound kind="group">
    <name>raberu_udls</name>
    <title>User-defined literal operators</title>
    <filename>group__raberu__udls.html</filename>
    <subgroup>raberu_literals_fl</subgroup>
    <subgroup>raberu_literals_id</subgroup>
    <subgroup>raberu_literals_kw</subgroup>
  </compound>
  <compound kind="group">
    <name>raberu_apply</name>
    <title>rbr::apply</title>
    <filename>group__raberu__apply.html</filename>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::apply</name>
      <anchorfile>group__raberu__apply.html</anchorfile>
      <anchor>ga687595afa184e9b1516635eb08f85206</anchor>
      <arglist>(F &amp;&amp;f, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_drop</name>
    <title>rbr::drop</title>
    <filename>group__raberu__drop.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga73b963d36d9f14875bf91991cd5001a2</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_fetch</name>
    <title>rbr::fetch</title>
    <filename>group__raberu__fetch.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gafeb7bcc45bac27f10967ce34747419fc</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os) -&gt; raberu_implementation_defined</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga9a7e5340a548f9f70d5806f6c4706e38</anchor>
      <arglist>(K const &amp;k, settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_if_</name>
    <title>rbr::if_</title>
    <filename>group__raberu__if__.html</filename>
    <member kind="variable">
      <type>constexpr if_t&lt; Trait &gt;</type>
      <name>rbr::if_</name>
      <anchorfile>group__raberu__if__.html</anchorfile>
      <anchor>ga85824b280b25c2643d22c7c99a83192a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_keywords</name>
    <title>rbr::keywords</title>
    <filename>group__raberu__keywords.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::keywords</name>
      <anchorfile>group__raberu__keywords.html</anchorfile>
      <anchor>ga97a0e5a760fdbe8cd06c0ff3445d534f</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_like</name>
    <title>rbr::like</title>
    <filename>group__raberu__like.html</filename>
    <member kind="variable">
      <type>constexpr like_t&lt; T &gt;</type>
      <name>rbr::like</name>
      <anchorfile>group__raberu__like.html</anchorfile>
      <anchor>gaa5f7f78e51359561696c33d89c008c85</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_literals_fl</name>
    <title>rbr::literals::operator&quot;&quot;_fl</title>
    <filename>group__raberu__literals__fl.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_fl</name>
      <anchorfile>group__raberu__literals__fl.html</anchorfile>
      <anchor>gad09f29758cc6fafa2a313135b96cca4f</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_literals_id</name>
    <title>rbr::literals::operator&quot;&quot;_id</title>
    <filename>group__raberu__literals__id.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_id</name>
      <anchorfile>group__raberu__literals__id.html</anchorfile>
      <anchor>gaa2cbaec25865e8260145b9ac7e0f8b77</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_literals_kw</name>
    <title>rbr::literals::operator&quot;&quot;_kw</title>
    <filename>group__raberu__literals__kw.html</filename>
    <member kind="function">
      <type>consteval auto</type>
      <name>rbr::literals::operator&quot;&quot;_kw</name>
      <anchorfile>group__raberu__literals__kw.html</anchorfile>
      <anchor>gaafb279b4777342c74722f3104358e49b</anchor>
      <arglist>() noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_merge</name>
    <title>rbr::merge</title>
    <filename>group__raberu__merge.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::merge</name>
      <anchorfile>group__raberu__merge.html</anchorfile>
      <anchor>gaa2735d9d8ee12cc1c817ad91ba393be2</anchor>
      <arglist>(settings&lt; O1s... &gt; const &amp;opts, settings&lt; O2s... &gt; const &amp;defs)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_only</name>
    <title>rbr::only</title>
    <filename>group__raberu__only.html</filename>
    <member kind="variable">
      <type>constexpr only_t&lt; T &gt;</type>
      <name>rbr::only</name>
      <anchorfile>group__raberu__only.html</anchorfile>
      <anchor>ga60a85cc46fba7980a2fb6fd7dabba755</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_values</name>
    <title>rbr::values</title>
    <filename>group__raberu__values.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::values</name>
      <anchorfile>group__raberu__values.html</anchorfile>
      <anchor>ga5b978ec4d04169061ddc954c65378e77</anchor>
      <arglist>(settings&lt; Os... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="page">
    <name>changelog</name>
    <title>Change Log</title>
    <filename>changelog.html</filename>
    <docanchor file="changelog.html" title="/__w/raberu/raberu/doc/changelog.md">md__2____w_2raberu_2raberu_2doc_2changelog</docanchor>
  </compound>
  <compound kind="page">
    <name>compile-time</name>
    <title>Compile-Time Cost</title>
    <filename>compile-time.html</filename>
    <docanchor file="compile-time.html" title="Include cost">compile-time-include</docanchor>
    <docanchor file="compile-time.html" title="Number of options">compile-time-options</docanchor>
    <docanchor file="compile-time.html" title="Total compile time">compile-time-options-unit</docanchor>
    <docanchor file="compile-time.html" title="Compile time per option">compile-time-options-one</docanchor>
    <docanchor file="compile-time.html" title="Protocol">compile-time-protocol</docanchor>
  </compound>
  <compound kind="page">
    <name>custom</name>
    <title>Custom Keywords</title>
    <filename>custom.html</filename>
    <docanchor file="custom.html" title="Pre-bound options">custom_01</docanchor>
    <docanchor file="custom.html" title="Keyword classes">custom_02</docanchor>
    <docanchor file="custom.html" title="Accepted types">custom-check</docanchor>
    <docanchor file="custom.html" title="Assignment">custom-extension</docanchor>
    <docanchor file="custom.html" title="Display">custom-display</docanchor>
  </compound>
  <compound kind="page">
    <name>licence</name>
    <title>License</title>
    <filename>licence.html</filename>
    <docanchor file="licence.html" title="/__w/raberu/raberu/doc/licence.md">md__2____w_2raberu_2raberu_2doc_2licence</docanchor>
  </compound>
  <compound kind="page">
    <name>setup</name>
    <title>Setup</title>
    <filename>setup.html</filename>
    <docanchor file="setup.html" title="Requirements">setup-requirements</docanchor>
    <docanchor file="setup.html" title="Installation">setup-install</docanchor>
    <docanchor file="setup.html" title="With CPM">setup-cpm</docanchor>
    <docanchor file="setup.html" title="With FetchContent">setup-fetchcontent</docanchor>
    <docanchor file="setup.html" title="With a git clone">setup-source</docanchor>
    <docanchor file="setup.html" title="With the header file">setup-file</docanchor>
    <docanchor file="setup.html" title="First program">setup-first</docanchor>
  </compound>
  <compound kind="page">
    <name>tutorial</name>
    <title>Named Parameters</title>
    <filename>tutorial.html</filename>
    <docanchor file="tutorial.html" title="Options and settings">tutorial_01</docanchor>
    <docanchor file="tutorial.html" title="Kinds of keywords">tutorial_02</docanchor>
    <docanchor file="tutorial.html" title="Regular keywords">tutorial-keywords</docanchor>
    <docanchor file="tutorial.html" title="Flags">tutorial-flags</docanchor>
    <docanchor file="tutorial.html" title="Checked keywords">tutorial-checked</docanchor>
    <docanchor file="tutorial.html" title="Operations on settings">tutorial_03</docanchor>
    <docanchor file="tutorial.html" title="Default values">tutorial-settings</docanchor>
    <docanchor file="tutorial.html" title="Presence of a keyword">tutorial-contains</docanchor>
    <docanchor file="tutorial.html" title="Merge and removal">tutorial-merge</docanchor>
    <docanchor file="tutorial.html" title="Stream insertion">tutorial-stream</docanchor>
  </compound>
  <compound kind="page">
    <name>index</name>
    <title>RABERU: The Fancy Named Parameter Library</title>
    <filename>index.html</filename>
  </compound>
</tagfile>
