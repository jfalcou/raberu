<?xml version='1.0' encoding='UTF-8' standalone='yes' ?>
<tagfile doxygen_version="1.16.1" doxygen_gitid="669aeeefca743c148e2d935b3d3c69535c7491e6">
  <compound kind="struct">
    <name>rbr::any_keyword</name>
    <filename>structrbr_1_1any__keyword.html</filename>
    <templarg>typename ID</templarg>
    <base>rbr::as_keyword&lt; any_keyword&lt; ID &gt; &gt;</base>
    <member kind="typedef">
      <type>ID</type>
      <name>id_type</name>
      <anchorfile>structrbr_1_1any__keyword.html</anchorfile>
      <anchor>a461dbb4071e3311a7e99d1ee498eaed2</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>any_keyword&lt; ID &gt;</type>
      <name>tag_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a11a66e7b3ce8c54853f238c99de6ef0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>display</name>
      <anchorfile>structrbr_1_1any__keyword.html</anchorfile>
      <anchor>ad743114285e890b0430b33c7b174cc76</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a40466d5e41a179d4ba59dc36ba2ee36b</anchor>
      <arglist>(Os &amp;&amp;... o) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ad8afe5ffee5a87a2dea65e75d8f9c501</anchor>
      <arglist>(as_keyword const &amp;) const noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a2fb398268d0ca74637047903a9ed20e8</anchor>
      <arglist>(Type &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>show</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa5f2825b11a01b5cf8680759d8bf6177</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>accept</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ae5420c9dd19d328b53c23f2768b4a7df</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="function">
      <type>constexpr any_keyword&lt; ID &gt;</type>
      <name>keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga111cd0aae8b0ddc48b0682cb57be4601</anchor>
      <arglist>(ID id) noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::as_keyword</name>
    <filename>structrbr_1_1as__keyword.html</filename>
    <templarg>typename Keyword</templarg>
    <member kind="typedef">
      <type>Keyword</type>
      <name>tag_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a11a66e7b3ce8c54853f238c99de6ef0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a40466d5e41a179d4ba59dc36ba2ee36b</anchor>
      <arglist>(Os &amp;&amp;... o) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ad8afe5ffee5a87a2dea65e75d8f9c501</anchor>
      <arglist>(as_keyword const &amp;) const noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator=</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a409f2a5335b450e52586bf33217136cf</anchor>
      <arglist>(Type &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a3f487e6e386e2ec9fce6f7f06d704a40</anchor>
      <arglist>(call&lt; Func &gt; &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a2fb398268d0ca74637047903a9ed20e8</anchor>
      <arglist>(Type &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>show</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa5f2825b11a01b5cf8680759d8bf6177</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>accept</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ae5420c9dd19d328b53c23f2768b4a7df</anchor>
      <arglist>()</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::call</name>
    <filename>structrbr_1_1call.html</filename>
    <templarg>typename Func</templarg>
  </compound>
  <compound kind="struct">
    <name>rbr::checked_keyword</name>
    <filename>structrbr_1_1checked__keyword.html</filename>
    <templarg>typename ID</templarg>
    <templarg>template&lt; class &gt; class Checker</templarg>
    <base>rbr::as_keyword&lt; checked_keyword&lt; ID, Checker &gt; &gt;</base>
    <member kind="typedef">
      <type>checked_keyword&lt; ID, Checker &gt;</type>
      <name>tag_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a11a66e7b3ce8c54853f238c99de6ef0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>display</name>
      <anchorfile>structrbr_1_1checked__keyword.html</anchorfile>
      <anchor>ad7374b4c1a162e728ad0d60815536a0b</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a40466d5e41a179d4ba59dc36ba2ee36b</anchor>
      <arglist>(Os &amp;&amp;... o) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ad8afe5ffee5a87a2dea65e75d8f9c501</anchor>
      <arglist>(as_keyword const &amp;) const noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a2fb398268d0ca74637047903a9ed20e8</anchor>
      <arglist>(Type &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>show</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa5f2825b11a01b5cf8680759d8bf6177</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>accept</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ae5420c9dd19d328b53c23f2768b4a7df</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="function">
      <type>constexpr checked_keyword&lt; ID, Checker &gt;</type>
      <name>keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga1defddc866f08ffe48f8cede54d6c662</anchor>
      <arglist>(ID id) noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::flag_keyword</name>
    <filename>structrbr_1_1flag__keyword.html</filename>
    <templarg>typename ID</templarg>
    <member kind="typedef">
      <type>ID</type>
      <name>id_type</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a131e22636296d01c1051cdbf0481cd15</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>flag_keyword</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a15220a2d5f2fc019555b58224e2d38ab</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>bool</type>
      <name>stored_value_type</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a8de700dc044fa44d3fb2cb138158c70b</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>ID</type>
      <name>tag_type</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a3f881810907c46a4f16085944e9d5fe3</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a6db9fd443a15a628a34babc4d1cdd7b9</anchor>
      <arglist>(keyword_type const &amp;) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>ad0f7f9102b336fea7079b385ec487db6</anchor>
      <arglist>(O0 &amp;&amp;, O1 &amp;&amp;, Os &amp;&amp;...) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator=</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>aee9e825bde9a4d3740fbe31825ae6d3f</anchor>
      <arglist>(Type &amp;&amp;) const noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>accept</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a4ea2ec89dd597f82066084ef785c330f</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a8010f57ee38efc134cc467ec12306f93</anchor>
      <arglist>(flag_keyword const &amp;, call&lt; Func &gt; &amp;&amp;v) noexcept</arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1flag__keyword.html</anchorfile>
      <anchor>a05583ae91327246d51b7b8792f86a127</anchor>
      <arglist>(flag_keyword const &amp;, Type &amp;&amp;v) noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::id_</name>
    <filename>structrbr_1_1id__.html</filename>
    <templarg>literals::str ID</templarg>
    <member kind="friend">
      <type>friend std::ostream &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1id__.html</anchorfile>
      <anchor>a03cbd55c3ba6e14c5ab15862d1332f76</anchor>
      <arglist>(std::ostream &amp;os, id_ const &amp;)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::is_equivalent</name>
    <filename>structrbr_1_1is__equivalent.html</filename>
    <templarg>concepts::settings S1</templarg>
    <templarg>concepts::settings S2</templarg>
  </compound>
  <compound kind="struct">
    <name>rbr::option</name>
    <filename>structrbr_1_1option.html</filename>
    <templarg>concepts::keyword Keyword</templarg>
    <templarg>typename Value</templarg>
    <member kind="typedef">
      <type>Keyword</type>
      <name>keyword_type</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a4b89e4f7268e5f4df00098b6a386d6c9</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>std::decay_t&lt; Value &gt;</type>
      <name>stored_value_type</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a439da80e518bb31c4809bf145606e4d8</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>stored_value_type</type>
      <name>contents</name>
      <anchorfile>structrbr_1_1option.html</anchorfile>
      <anchor>a9e4481de8561e34affff2084d8652763</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::settings</name>
    <filename>structrbr_1_1settings.html</filename>
    <templarg>concepts::option... Opts</templarg>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a5bc5ef4b0ceaab6e6db072f1cbb15473</anchor>
      <arglist>(flag_keyword&lt; Keyword &gt; const &amp;) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>ae0298902e927c3477caae7057002f477</anchor>
      <arglist>(Key const &amp;k) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator[]</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a06272618f4baa0960b8946203194293f</anchor>
      <arglist>(raberu_implementation_defined const &amp;tgt) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>settings</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a0f2ff35651fc48a756885b73568d0a57</anchor>
      <arglist>(Opts const &amp;... opts)</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr auto</type>
      <name>contains</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a7a99be5f170a42c9af2ce44ab368fe8a</anchor>
      <arglist>(Key const &amp;kw) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr auto</type>
      <name>contains_any</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>af0ba5c226275e238abf83b15f463f77d</anchor>
      <arglist>(Keys... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr auto</type>
      <name>contains_none</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>a1c758db63574313d7308f978a0e92e6c</anchor>
      <arglist>(Keys... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr auto</type>
      <name>contains_only</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>afa76f4135cb4516fa6641c0d3a5758d9</anchor>
      <arglist>(Keys const &amp;... ks) noexcept</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr std::ptrdiff_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>ab63f0b741fbc37f174f679cf70239bf6</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="friend">
      <type>friend std::ostream &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structrbr_1_1settings.html</anchorfile>
      <anchor>aa9f57c3d2450b6a37528b819ad0c84fd</anchor>
      <arglist>(std::ostream &amp;os, settings const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::literals::str</name>
    <filename>structrbr_1_1literals_1_1str.html</filename>
    <member kind="function">
      <type>constexpr std::size_t</type>
      <name>size</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a05cb07a3152a4d57fa6cfbfba1fe4931</anchor>
      <arglist>() const</arglist>
    </member>
    <member kind="function">
      <type>constexpr std::string_view</type>
      <name>value</name>
      <anchorfile>structrbr_1_1literals_1_1str.html</anchorfile>
      <anchor>a7d7cb4cd532aef2a7da9e343dc60c41d</anchor>
      <arglist>() const</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::typed_keyword</name>
    <filename>structrbr_1_1typed__keyword.html</filename>
    <templarg>typename ID</templarg>
    <templarg>typename Type</templarg>
    <base>rbr::as_keyword&lt; typed_keyword&lt; ID, Type &gt; &gt;</base>
    <member kind="typedef">
      <type>typed_keyword&lt; ID, Type &gt;</type>
      <name>tag_type</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a11a66e7b3ce8c54853f238c99de6ef0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>display</name>
      <anchorfile>structrbr_1_1typed__keyword.html</anchorfile>
      <anchor>a9a93f655226d0ca7d5e4d02f31456f00</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>operator()</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a40466d5e41a179d4ba59dc36ba2ee36b</anchor>
      <arglist>(Os &amp;&amp;... o) const</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ad8afe5ffee5a87a2dea65e75d8f9c501</anchor>
      <arglist>(as_keyword const &amp;) const noexcept=default</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator|</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>a2fb398268d0ca74637047903a9ed20e8</anchor>
      <arglist>(Type &amp;&amp;v) const noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ostream &amp;</type>
      <name>show</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>aa5f2825b11a01b5cf8680759d8bf6177</anchor>
      <arglist>(std::ostream &amp;os, V const &amp;v) const</arglist>
    </member>
    <member kind="function" static="yes">
      <type>static constexpr bool</type>
      <name>accept</name>
      <anchorfile>structrbr_1_1as__keyword.html</anchorfile>
      <anchor>ae5420c9dd19d328b53c23f2768b4a7df</anchor>
      <arglist>()</arglist>
    </member>
    <member kind="function">
      <type>constexpr typed_keyword&lt; ID, Type &gt;</type>
      <name>keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga22ca1174daaba7df70425196133e015d</anchor>
      <arglist>(ID id) noexcept</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>rbr::types</name>
    <filename>structrbr_1_1types.html</filename>
    <templarg>typename... T</templarg>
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
    <class kind="struct">rbr::any_keyword</class>
    <class kind="struct">rbr::as_keyword</class>
    <class kind="struct">rbr::call</class>
    <class kind="struct">rbr::checked_keyword</class>
    <class kind="struct">rbr::flag_keyword</class>
    <class kind="struct">rbr::id_</class>
    <class kind="struct">rbr::is_equivalent</class>
    <class kind="struct">rbr::option</class>
    <class kind="struct">rbr::settings</class>
    <class kind="struct">rbr::typed_keyword</class>
    <class kind="struct">rbr::types</class>
    <class kind="struct">rbr::unknown_key</class>
    <member kind="function">
      <type>constexpr auto</type>
      <name>drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga024a81fad3a56ef6494870f44dbdc9a4</anchor>
      <arglist>(K const &amp;k, settings&lt; O... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gab9ee73c2f143fc87e4f572624d671f29</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os)</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga728a418a00e14abba03b4924d897f200</anchor>
      <arglist>(K const &amp;k, Settings const &amp;opts)</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga1fcfa44191016fc6588ed35ffeb652cc</anchor>
      <arglist>(raberu_implementation_defined const &amp;k, Os const &amp;... os)</arglist>
    </member>
    <member kind="function">
      <type>constexpr flag_keyword&lt; Tag &gt;</type>
      <name>flag</name>
      <anchorfile>group__raberu__flag.html</anchorfile>
      <anchor>ga60fda926872a208eda660f2640179f46</anchor>
      <arglist>(Tag id) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>keywords</name>
      <anchorfile>group__raberu__keywords.html</anchorfile>
      <anchor>ga896526026e355f76431a11b9b06a0d48</anchor>
      <arglist>(rbr::settings&lt; Opts... &gt; const &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>merge</name>
      <anchorfile>group__raberu__merge.html</anchorfile>
      <anchor>ga7ee715919d9a620eb9106a2ab12940c3</anchor>
      <arglist>(settings&lt; K1s... &gt; const &amp;opts, settings&lt; K2s... &gt; const &amp;defs) noexcept</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>settings</name>
      <anchorfile>namespacerbr.html</anchorfile>
      <anchor>ae9bbf50288a429ab1d6048bdb85493e0</anchor>
      <arglist>(Opts const &amp;... opts) -&gt; settings&lt; Opts... &gt;</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>values</name>
      <anchorfile>group__raberu__values.html</anchorfile>
      <anchor>ga3f22cab5c8d14abf79568a123cdc4dfd</anchor>
      <arglist>(rbr::settings&lt; Opts... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="namespace">
    <name>rbr::concepts</name>
    <filename>namespacerbr_1_1concepts.html</filename>
    <concept>rbr::concepts::exactly</concept>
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
    <subgroup>raberu_flag</subgroup>
    <subgroup>raberu_keyword</subgroup>
    <class kind="struct">rbr::any_keyword</class>
    <class kind="struct">rbr::as_keyword</class>
    <class kind="struct">rbr::call</class>
    <class kind="struct">rbr::checked_keyword</class>
    <class kind="struct">rbr::flag_keyword</class>
    <class kind="struct">rbr::typed_keyword</class>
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
    <name>raberu_drop</name>
    <title>rbr::drop</title>
    <filename>group__raberu__drop.html</filename>
    <member kind="function">
      <type>constexpr auto</type>
      <name>rbr::drop</name>
      <anchorfile>group__raberu__drop.html</anchorfile>
      <anchor>ga024a81fad3a56ef6494870f44dbdc9a4</anchor>
      <arglist>(K const &amp;k, settings&lt; O... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_fetch</name>
    <title>rbr::fetch</title>
    <filename>group__raberu__fetch.html</filename>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>gab9ee73c2f143fc87e4f572624d671f29</anchor>
      <arglist>(K const &amp;k, Os const &amp;... os)</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga728a418a00e14abba03b4924d897f200</anchor>
      <arglist>(K const &amp;k, Settings const &amp;opts)</arglist>
    </member>
    <member kind="function">
      <type>constexpr decltype(auto)</type>
      <name>rbr::fetch</name>
      <anchorfile>group__raberu__fetch.html</anchorfile>
      <anchor>ga1fcfa44191016fc6588ed35ffeb652cc</anchor>
      <arglist>(raberu_implementation_defined const &amp;k, Os const &amp;... os)</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_flag</name>
    <title>rbr::flag</title>
    <filename>group__raberu__flag.html</filename>
    <member kind="function">
      <type>constexpr flag_keyword&lt; Tag &gt;</type>
      <name>rbr::flag</name>
      <anchorfile>group__raberu__flag.html</anchorfile>
      <anchor>ga60fda926872a208eda660f2640179f46</anchor>
      <arglist>(Tag id) noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>raberu_keyword</name>
    <title>rbr::keyword</title>
    <filename>group__raberu__keyword.html</filename>
    <member kind="function">
      <type>constexpr any_keyword&lt; ID &gt;</type>
      <name>rbr::any_keyword::keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga111cd0aae8b0ddc48b0682cb57be4601</anchor>
      <arglist>(ID id) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr checked_keyword&lt; ID, Checker &gt;</type>
      <name>rbr::checked_keyword::keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga1defddc866f08ffe48f8cede54d6c662</anchor>
      <arglist>(ID id) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr typed_keyword&lt; ID, Type &gt;</type>
      <name>rbr::typed_keyword::keyword</name>
      <anchorfile>group__raberu__keyword.html</anchorfile>
      <anchor>ga22ca1174daaba7df70425196133e015d</anchor>
      <arglist>(ID id) noexcept</arglist>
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
      <anchor>ga896526026e355f76431a11b9b06a0d48</anchor>
      <arglist>(rbr::settings&lt; Opts... &gt; const &amp;s)</arglist>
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
      <anchor>ga7ee715919d9a620eb9106a2ab12940c3</anchor>
      <arglist>(settings&lt; K1s... &gt; const &amp;opts, settings&lt; K2s... &gt; const &amp;defs) noexcept</arglist>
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
      <anchor>ga3f22cab5c8d14abf79568a123cdc4dfd</anchor>
      <arglist>(rbr::settings&lt; Opts... &gt; const &amp;s)</arglist>
    </member>
  </compound>
  <compound kind="page">
    <name>changelog</name>
    <title>Change Log</title>
    <filename>changelog.html</filename>
    <docanchor file="changelog.html" title="/__w/raberu/raberu/doc/changelog.md">md__2____w_2raberu_2raberu_2doc_2changelog</docanchor>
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
    <docanchor file="setup.html" title="With the standalone file">setup-standalone</docanchor>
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
