###############################################################################
#  Copyright (c) 2014-2026 libbitcoin-explorer developers (see COPYING).
#
#         GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY
#
###############################################################################

# Automake settings.
#==============================================================================
# Look for macros in the 'm4' subdirectory.
#------------------------------------------------------------------------------
ACLOCAL_AMFLAGS = -I m4

# Distribute data.
#==============================================================================
# files => ${pkgconfigdir}
#------------------------------------------------------------------------------
pkgconfig_DATA = \
    libbitcoin-explorer.pc

# files => ${docdir}
#------------------------------------------------------------------------------
doc_DATA = \
    AUTHORS \
    ../../COPYING \
    ChangeLog \
    INSTALL \
    NEWS \
    README

# files => ${bashcompletiondir}
#------------------------------------------------------------------------------
bashcompletiondir = ${datadir}/bash-completion/completions
dist_bashcompletion_DATA = \
    ${srcdir}/../../data/bx

# Libraries.
#==============================================================================
# Target library 'src/libbitcoin-explorer.la'
#------------------------------------------------------------------------------
lib_LTLIBRARIES = src/libbitcoin-explorer.la

src_libbitcoin_explorer_la_LIBS = src/libbitcoin-explorer.la

src_libbitcoin_explorer_la_CPPFLAGS = \
    -I${top_builddir}/include \
    -I${srcdir}/../../include \
    ${libbitcoin_network_BUILD_CPPFLAGS}

src_libbitcoin_explorer_la_LDFLAGS = \
    ${libbitcoin_network_LDFLAGS}

src_libbitcoin_explorer_la_LIBADD = \
    ${libbitcoin_network_LIBS}

src_libbitcoin_explorer_la_SOURCES = \
    ${srcdir}/../../src/client.cpp \
    ${srcdir}/../../src/define.cpp \
    ${srcdir}/../../src/dispatch.cpp \
    ${srcdir}/../../src/display.cpp \
    ${srcdir}/../../src/generated.cpp \
    ${srcdir}/../../src/json.cpp \
    ${srcdir}/../../src/parser.cpp \
    ${srcdir}/../../src/utility.cpp \
    ${srcdir}/../../src/commands/address-decode.cpp \
    ${srcdir}/../../src/commands/address-embed.cpp \
    ${srcdir}/../../src/commands/address-encode.cpp \
    ${srcdir}/../../src/commands/address-to-key.cpp \
    ${srcdir}/../../src/commands/address-to-script.cpp \
    ${srcdir}/../../src/commands/base16-decode.cpp \
    ${srcdir}/../../src/commands/base16-encode.cpp \
    ${srcdir}/../../src/commands/base32-decode.cpp \
    ${srcdir}/../../src/commands/base32-encode.cpp \
    ${srcdir}/../../src/commands/base58-decode.cpp \
    ${srcdir}/../../src/commands/base58-encode.cpp \
    ${srcdir}/../../src/commands/base64-decode.cpp \
    ${srcdir}/../../src/commands/base64-encode.cpp \
    ${srcdir}/../../src/commands/bech32-decode.cpp \
    ${srcdir}/../../src/commands/bech32-encode.cpp \
    ${srcdir}/../../src/commands/bitcoin160.cpp \
    ${srcdir}/../../src/commands/bitcoin256.cpp \
    ${srcdir}/../../src/commands/btc-to-satoshi.cpp \
    ${srcdir}/../../src/commands/checked-decode.cpp \
    ${srcdir}/../../src/commands/checked-encode.cpp \
    ${srcdir}/../../src/commands/curve-new.cpp \
    ${srcdir}/../../src/commands/curve-public.cpp \
    ${srcdir}/../../src/commands/dice-entropy.cpp \
    ${srcdir}/../../src/commands/dice-rolls.cpp \
    ${srcdir}/../../src/commands/dsc-accounts.cpp \
    ${srcdir}/../../src/commands/dsc-decode.cpp \
    ${srcdir}/../../src/commands/dsc-derive.cpp \
    ${srcdir}/../../src/commands/ec-add-points.cpp \
    ${srcdir}/../../src/commands/ec-add-secrets.cpp \
    ${srcdir}/../../src/commands/ec-add.cpp \
    ${srcdir}/../../src/commands/ec-decompress.cpp \
    ${srcdir}/../../src/commands/ec-multiply-secrets.cpp \
    ${srcdir}/../../src/commands/ec-multiply.cpp \
    ${srcdir}/../../src/commands/ec-new.cpp \
    ${srcdir}/../../src/commands/ec-to-address.cpp \
    ${srcdir}/../../src/commands/ec-to-ek.cpp \
    ${srcdir}/../../src/commands/ec-to-public.cpp \
    ${srcdir}/../../src/commands/ec-to-taproot.cpp \
    ${srcdir}/../../src/commands/ec-to-wif.cpp \
    ${srcdir}/../../src/commands/ec-to-witness.cpp \
    ${srcdir}/../../src/commands/ek-address.cpp \
    ${srcdir}/../../src/commands/ek-new.cpp \
    ${srcdir}/../../src/commands/ek-public-to-address.cpp \
    ${srcdir}/../../src/commands/ek-public-to-ec.cpp \
    ${srcdir}/../../src/commands/ek-public.cpp \
    ${srcdir}/../../src/commands/ek-to-address.cpp \
    ${srcdir}/../../src/commands/ek-to-ec.cpp \
    ${srcdir}/../../src/commands/electrum-decode.cpp \
    ${srcdir}/../../src/commands/electrum-new.cpp \
    ${srcdir}/../../src/commands/electrum-to-prefix.cpp \
    ${srcdir}/../../src/commands/electrum-to-seed.cpp \
    ${srcdir}/../../src/commands/electrum-v1-decode.cpp \
    ${srcdir}/../../src/commands/electrum-v1-encode.cpp \
    ${srcdir}/../../src/commands/electrum-v1-to-seed.cpp \
    ${srcdir}/../../src/commands/fetch-balance.cpp \
    ${srcdir}/../../src/commands/fetch-block-hashes.cpp \
    ${srcdir}/../../src/commands/fetch-block-height.cpp \
    ${srcdir}/../../src/commands/fetch-block-tx.cpp \
    ${srcdir}/../../src/commands/fetch-block.cpp \
    ${srcdir}/../../src/commands/fetch-configuration.cpp \
    ${srcdir}/../../src/commands/fetch-fees.cpp \
    ${srcdir}/../../src/commands/fetch-filter-hash.cpp \
    ${srcdir}/../../src/commands/fetch-filter-header.cpp \
    ${srcdir}/../../src/commands/fetch-filter.cpp \
    ${srcdir}/../../src/commands/fetch-header.cpp \
    ${srcdir}/../../src/commands/fetch-height.cpp \
    ${srcdir}/../../src/commands/fetch-history.cpp \
    ${srcdir}/../../src/commands/fetch-pool.cpp \
    ${srcdir}/../../src/commands/fetch-spend.cpp \
    ${srcdir}/../../src/commands/fetch-spenders.cpp \
    ${srcdir}/../../src/commands/fetch-template.cpp \
    ${srcdir}/../../src/commands/fetch-top.cpp \
    ${srcdir}/../../src/commands/fetch-tops.cpp \
    ${srcdir}/../../src/commands/fetch-tx-index.cpp \
    ${srcdir}/../../src/commands/fetch-tx.cpp \
    ${srcdir}/../../src/commands/fetch-utxo.cpp \
    ${srcdir}/../../src/commands/hardware.cpp \
    ${srcdir}/../../src/commands/hd-convert.cpp \
    ${srcdir}/../../src/commands/hd-derive.cpp \
    ${srcdir}/../../src/commands/hd-new.cpp \
    ${srcdir}/../../src/commands/hd-private.cpp \
    ${srcdir}/../../src/commands/hd-public.cpp \
    ${srcdir}/../../src/commands/hd-to-account.cpp \
    ${srcdir}/../../src/commands/hd-to-ec.cpp \
    ${srcdir}/../../src/commands/hd-to-public.cpp \
    ${srcdir}/../../src/commands/help.cpp \
    ${srcdir}/../../src/commands/input-set.cpp \
    ${srcdir}/../../src/commands/input-sign.cpp \
    ${srcdir}/../../src/commands/input-validate.cpp \
    ${srcdir}/../../src/commands/match-address.cpp \
    ${srcdir}/../../src/commands/match-script.cpp \
    ${srcdir}/../../src/commands/message-sign.cpp \
    ${srcdir}/../../src/commands/message-validate.cpp \
    ${srcdir}/../../src/commands/mnemonic-decode.cpp \
    ${srcdir}/../../src/commands/mnemonic-encode.cpp \
    ${srcdir}/../../src/commands/mnemonic-to-seed.cpp \
    ${srcdir}/../../src/commands/noise-cert.cpp \
    ${srcdir}/../../src/commands/noise-new.cpp \
    ${srcdir}/../../src/commands/noise-public.cpp \
    ${srcdir}/../../src/commands/p2mr-address.cpp \
    ${srcdir}/../../src/commands/p2mr-control.cpp \
    ${srcdir}/../../src/commands/p521-new.cpp \
    ${srcdir}/../../src/commands/p521-public.cpp \
    ${srcdir}/../../src/commands/p521-sign.cpp \
    ${srcdir}/../../src/commands/qrcode.cpp \
    ${srcdir}/../../src/commands/ripemd160.cpp \
    ${srcdir}/../../src/commands/satoshi-to-btc.cpp \
    ${srcdir}/../../src/commands/script-decode.cpp \
    ${srcdir}/../../src/commands/script-encode.cpp \
    ${srcdir}/../../src/commands/script-to-address.cpp \
    ${srcdir}/../../src/commands/script-to-key.cpp \
    ${srcdir}/../../src/commands/script-to-witness.cpp \
    ${srcdir}/../../src/commands/send-tx.cpp \
    ${srcdir}/../../src/commands/settings.cpp \
    ${srcdir}/../../src/commands/sha160.cpp \
    ${srcdir}/../../src/commands/sha256.cpp \
    ${srcdir}/../../src/commands/sha512.cpp \
    ${srcdir}/../../src/commands/shrincs-public.cpp \
    ${srcdir}/../../src/commands/shrincs-sign.cpp \
    ${srcdir}/../../src/commands/slip39-combine.cpp \
    ${srcdir}/../../src/commands/slip39-decode.cpp \
    ${srcdir}/../../src/commands/slip39-split.cpp \
    ${srcdir}/../../src/commands/sp-address-decode.cpp \
    ${srcdir}/../../src/commands/sp-address-encode.cpp \
    ${srcdir}/../../src/commands/sp-input-hash.cpp \
    ${srcdir}/../../src/commands/sp-key-decode.cpp \
    ${srcdir}/../../src/commands/sp-label.cpp \
    ${srcdir}/../../src/commands/sp-scan-encode.cpp \
    ${srcdir}/../../src/commands/sp-shared.cpp \
    ${srcdir}/../../src/commands/sp-spend-encode.cpp \
    ${srcdir}/../../src/commands/stealth-public.cpp \
    ${srcdir}/../../src/commands/stealth-secret.cpp \
    ${srcdir}/../../src/commands/stealth-shared.cpp \
    ${srcdir}/../../src/commands/subscribe-block.cpp \
    ${srcdir}/../../src/commands/subscribe-template.cpp \
    ${srcdir}/../../src/commands/subscribe-top.cpp \
    ${srcdir}/../../src/commands/subscribe-tx.cpp \
    ${srcdir}/../../src/commands/taproot-control.cpp \
    ${srcdir}/../../src/commands/taproot-root.cpp \
    ${srcdir}/../../src/commands/tls-cert.cpp \
    ${srcdir}/../../src/commands/tls-new.cpp \
    ${srcdir}/../../src/commands/token-new.cpp \
    ${srcdir}/../../src/commands/tx-decode.cpp \
    ${srcdir}/../../src/commands/tx-encode.cpp \
    ${srcdir}/../../src/commands/uri-decode.cpp \
    ${srcdir}/../../src/commands/uri-encode.cpp \
    ${srcdir}/../../src/commands/validate-tx.cpp \
    ${srcdir}/../../src/commands/version.cpp \
    ${srcdir}/../../src/commands/watch-key.cpp \
    ${srcdir}/../../src/commands/watch-tx.cpp \
    ${srcdir}/../../src/commands/wif-to-ec.cpp \
    ${srcdir}/../../src/commands/wif-to-public.cpp \
    ${srcdir}/../../src/commands/witness-decode.cpp \
    ${srcdir}/../../src/commands/witness-encode.cpp \
    ${srcdir}/../../src/commands/witness-to-key.cpp \
    ${srcdir}/../../src/commands/witness-to-script.cpp \
    ${srcdir}/../../src/config/btc.cpp \
    ${srcdir}/../../src/config/byte.cpp \
    ${srcdir}/../../src/config/bytes.cpp \
    ${srcdir}/../../src/config/ec_private.cpp \
    ${srcdir}/../../src/config/group.cpp \
    ${srcdir}/../../src/config/hd_key.cpp \
    ${srcdir}/../../src/config/hd_path.cpp \
    ${srcdir}/../../src/config/ip_address.cpp \
    ${srcdir}/../../src/config/json.cpp \
    ${srcdir}/../../src/config/language.cpp \
    ${srcdir}/../../src/config/rolls.cpp \
    ${srcdir}/../../src/config/script_type.cpp \
    ${srcdir}/../../src/config/share.cpp \
    ${srcdir}/../../src/config/signature.cpp \
    ${srcdir}/../../src/config/tls_key.cpp

nodist_src_libbitcoin_explorer_la_SOURCES = \
    src/version.cpp

src/version.cpp: FORCE
	@${MKDIR_P} src
	@commit=`git -C ${srcdir} rev-parse HEAD 2>/dev/null || echo unknown`; \
	height=`git -C ${srcdir} rev-list --count HEAD 2>/dev/null || echo 0`; \
	if git -C ${srcdir} status --porcelain 2>/dev/null | grep -q . ; then dirty=1; else dirty=0; fi; \
	sed -e "s|[@]LIBBITCOIN_VERSION_MAJOR[@]|${LIBBITCOIN_VERSION_MAJOR}|g" \
	    -e "s|[@]LIBBITCOIN_VERSION_MINOR[@]|${LIBBITCOIN_VERSION_MINOR}|g" \
	    -e "s|[@]LIBBITCOIN_VERSION_PATCH[@]|$$height|g" \
	    -e "s|[@]GIT_COMMIT_HASH[@]|$$commit|g" \
	    -e "s|[@]GIT_DIRTY[@]|$$dirty|g" \
	    ${srcdir}/../../src/version.cpp.in > $@.tmp; \
	if cmp -s $@.tmp $@; then rm -f $@.tmp; else mv -f $@.tmp $@; fi

FORCE:

include_bitcoindir = \
    ${includedir}/bitcoin

include_bitcoin_HEADERS = \
    ${srcdir}/../../include/bitcoin/explorer.hpp

include_bitcoin_explorerdir = \
    ${includedir}/bitcoin/explorer

include_bitcoin_explorer_HEADERS = \
    ${srcdir}/../../include/bitcoin/explorer/client.hpp \
    ${srcdir}/../../include/bitcoin/explorer/command.hpp \
    ${srcdir}/../../include/bitcoin/explorer/define.hpp \
    ${srcdir}/../../include/bitcoin/explorer/dispatch.hpp \
    ${srcdir}/../../include/bitcoin/explorer/display.hpp \
    ${srcdir}/../../include/bitcoin/explorer/generated.hpp \
    ${srcdir}/../../include/bitcoin/explorer/json.hpp \
    ${srcdir}/../../include/bitcoin/explorer/parser.hpp \
    ${srcdir}/../../include/bitcoin/explorer/utility.hpp \
    include/bitcoin/explorer/version.hpp

include_bitcoin_explorer_commandsdir = \
    ${includedir}/bitcoin/explorer/commands

include_bitcoin_explorer_commands_HEADERS = \
    ${srcdir}/../../include/bitcoin/explorer/commands/address-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/address-embed.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/address-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/address-to-key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/address-to-script.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base16-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base16-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base32-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base32-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base58-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base58-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base64-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/base64-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/bech32-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/bech32-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/bitcoin160.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/bitcoin256.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/btc-to-satoshi.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/checked-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/checked-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/curve-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/curve-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/dice-entropy.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/dice-rolls.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/dsc-accounts.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/dsc-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/dsc-derive.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-add-points.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-add-secrets.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-add.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-decompress.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-multiply-secrets.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-multiply.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-ek.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-taproot.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-wif.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ec-to-witness.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-public-to-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-public-to-ec.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-to-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ek-to-ec.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-to-prefix.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-to-seed.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-v1-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-v1-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/electrum-v1-to-seed.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-balance.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-block-hashes.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-block-height.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-block-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-block.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-configuration.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-fees.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-filter-hash.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-filter-header.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-filter.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-header.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-height.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-history.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-pool.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-spend.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-spenders.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-template.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-top.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-tops.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-tx-index.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/fetch-utxo.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-amount.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-bits.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-chain.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-checksum.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-coinbase.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-confirmed.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-count.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-estimates.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-fee.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-fees.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-hash.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-header.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-height.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-histogram.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-index.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-input.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-label.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-locktime.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-merkle-root.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-message.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-mtp.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-nonce.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-output.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-payload.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-point.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-position.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-prefix.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-previous.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-program.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-reward.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-scheme.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-script.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-sequence.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-size.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-spend.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-state.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-subsidy.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-timestamp.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-value.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-version.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-weight.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/get-witness.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hardware.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-convert.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-derive.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-private.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-to-account.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-to-ec.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/hd-to-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/help.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/input-set.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/input-sign.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/input-validate.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/match-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/match-script.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/message-sign.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/message-validate.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/mnemonic-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/mnemonic-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/mnemonic-to-seed.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/noise-cert.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/noise-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/noise-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/p2mr-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/p2mr-control.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/p521-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/p521-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/p521-sign.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/qrcode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/ripemd160.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/satoshi-to-btc.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/script-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/script-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/script-to-address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/script-to-key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/script-to-witness.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/send-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/settings.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sha160.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sha256.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sha512.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/shrincs-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/shrincs-sign.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/slip39-combine.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/slip39-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/slip39-split.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-address-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-address-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-input-hash.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-key-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-label.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-scan-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-shared.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/sp-spend-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/stealth-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/stealth-secret.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/stealth-shared.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/subscribe-block.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/subscribe-template.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/subscribe-top.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/subscribe-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/taproot-control.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/taproot-root.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/tls-cert.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/tls-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/token-new.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/tx-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/tx-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/uri-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/uri-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/validate-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/version.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/watch-key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/watch-tx.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/wif-to-ec.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/wif-to-public.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/witness-decode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/witness-encode.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/witness-to-key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/commands/witness-to-script.hpp

include_bitcoin_explorer_configdir = \
    ${includedir}/bitcoin/explorer/config

include_bitcoin_explorer_config_HEADERS = \
    ${srcdir}/../../include/bitcoin/explorer/config/algorithm.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/btc.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/byte.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/bytes.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/config.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/ec_private.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/electrum.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/group.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/hd_key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/hd_path.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/ip_address.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/json.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/language.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/rolls.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/script_type.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/share.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/sighash.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/signature.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/tls_key.hpp \
    ${srcdir}/../../include/bitcoin/explorer/config/wrapper.hpp

include_bitcoin_explorer_impldir = \
    ${includedir}/bitcoin/explorer/impl

include_bitcoin_explorer_impl_HEADERS = \
    ${srcdir}/../../include/bitcoin/explorer/impl/utility.ipp

# Tests.
#==============================================================================
# Target test 'test/libbitcoin-explorer-test'
#------------------------------------------------------------------------------
if WITH_TESTS

check_PROGRAMS = test/libbitcoin-explorer-test

test_libbitcoin_explorer_test_CPPFLAGS = \
    -I${top_builddir}/test \
    -I${srcdir}/../../test \
    ${src_libbitcoin_explorer_la_CPPFLAGS}

test_libbitcoin_explorer_test_LDFLAGS = \
    ${mingw_program_LDFLAGS} \
    ${src_libbitcoin_explorer_la_LDFLAGS}

test_libbitcoin_explorer_test_LDADD = \
    ${src_libbitcoin_explorer_la_LIBS} \
    ${src_libbitcoin_explorer_la_LIBADD}

test_libbitcoin_explorer_test_SOURCES = \
    ${srcdir}/../../test/client.cpp \
    ${srcdir}/../../test/define.cpp \
    ${srcdir}/../../test/dispatch.cpp \
    ${srcdir}/../../test/display.cpp \
    ${srcdir}/../../test/generated.cpp \
    ${srcdir}/../../test/generated__broadcast.cpp \
    ${srcdir}/../../test/generated__find.cpp \
    ${srcdir}/../../test/generated__formerly.cpp \
    ${srcdir}/../../test/generated__help.cpp \
    ${srcdir}/../../test/generated__metadata.cpp \
    ${srcdir}/../../test/generated__parse.cpp \
    ${srcdir}/../../test/generated__property.cpp \
    ${srcdir}/../../test/generated__symbol.cpp \
    ${srcdir}/../../test/json.cpp \
    ${srcdir}/../../test/main.cpp \
    ${srcdir}/../../test/parser.cpp \
    ${srcdir}/../../test/utility.cpp \
    ${srcdir}/../../test/commands/address-decode.cpp \
    ${srcdir}/../../test/commands/address-embed.cpp \
    ${srcdir}/../../test/commands/address-encode.cpp \
    ${srcdir}/../../test/commands/address-to-key.cpp \
    ${srcdir}/../../test/commands/address-to-script.cpp \
    ${srcdir}/../../test/commands/base16-decode.cpp \
    ${srcdir}/../../test/commands/base16-encode.cpp \
    ${srcdir}/../../test/commands/base32-decode.cpp \
    ${srcdir}/../../test/commands/base32-encode.cpp \
    ${srcdir}/../../test/commands/base58-decode.cpp \
    ${srcdir}/../../test/commands/base58-encode.cpp \
    ${srcdir}/../../test/commands/base64-decode.cpp \
    ${srcdir}/../../test/commands/base64-encode.cpp \
    ${srcdir}/../../test/commands/bech32-decode.cpp \
    ${srcdir}/../../test/commands/bech32-encode.cpp \
    ${srcdir}/../../test/commands/bitcoin160.cpp \
    ${srcdir}/../../test/commands/bitcoin256.cpp \
    ${srcdir}/../../test/commands/btc-to-satoshi.cpp \
    ${srcdir}/../../test/commands/checked-decode.cpp \
    ${srcdir}/../../test/commands/checked-encode.cpp \
    ${srcdir}/../../test/commands/curve-new.cpp \
    ${srcdir}/../../test/commands/curve-public.cpp \
    ${srcdir}/../../test/commands/dice-entropy.cpp \
    ${srcdir}/../../test/commands/dice-rolls.cpp \
    ${srcdir}/../../test/commands/dsc-accounts.cpp \
    ${srcdir}/../../test/commands/dsc-decode.cpp \
    ${srcdir}/../../test/commands/dsc-derive.cpp \
    ${srcdir}/../../test/commands/ec-add-points.cpp \
    ${srcdir}/../../test/commands/ec-add-secrets.cpp \
    ${srcdir}/../../test/commands/ec-add.cpp \
    ${srcdir}/../../test/commands/ec-decompress.cpp \
    ${srcdir}/../../test/commands/ec-multiply-secrets.cpp \
    ${srcdir}/../../test/commands/ec-multiply.cpp \
    ${srcdir}/../../test/commands/ec-new.cpp \
    ${srcdir}/../../test/commands/ec-to-address.cpp \
    ${srcdir}/../../test/commands/ec-to-ek.cpp \
    ${srcdir}/../../test/commands/ec-to-public.cpp \
    ${srcdir}/../../test/commands/ec-to-taproot.cpp \
    ${srcdir}/../../test/commands/ec-to-wif.cpp \
    ${srcdir}/../../test/commands/ec-to-witness.cpp \
    ${srcdir}/../../test/commands/ek-address.cpp \
    ${srcdir}/../../test/commands/ek-new.cpp \
    ${srcdir}/../../test/commands/ek-public-to-address.cpp \
    ${srcdir}/../../test/commands/ek-public-to-ec.cpp \
    ${srcdir}/../../test/commands/ek-public.cpp \
    ${srcdir}/../../test/commands/ek-to-address.cpp \
    ${srcdir}/../../test/commands/ek-to-ec.cpp \
    ${srcdir}/../../test/commands/electrum-decode.cpp \
    ${srcdir}/../../test/commands/electrum-new.cpp \
    ${srcdir}/../../test/commands/electrum-to-prefix.cpp \
    ${srcdir}/../../test/commands/electrum-to-seed.cpp \
    ${srcdir}/../../test/commands/electrum-v1-decode.cpp \
    ${srcdir}/../../test/commands/electrum-v1-encode.cpp \
    ${srcdir}/../../test/commands/electrum-v1-to-seed.cpp \
    ${srcdir}/../../test/commands/fetch-balance.cpp \
    ${srcdir}/../../test/commands/fetch-block-hashes.cpp \
    ${srcdir}/../../test/commands/fetch-block-height.cpp \
    ${srcdir}/../../test/commands/fetch-block-tx.cpp \
    ${srcdir}/../../test/commands/fetch-block.cpp \
    ${srcdir}/../../test/commands/fetch-configuration.cpp \
    ${srcdir}/../../test/commands/fetch-fees.cpp \
    ${srcdir}/../../test/commands/fetch-filter-hash.cpp \
    ${srcdir}/../../test/commands/fetch-filter-header.cpp \
    ${srcdir}/../../test/commands/fetch-filter.cpp \
    ${srcdir}/../../test/commands/fetch-header.cpp \
    ${srcdir}/../../test/commands/fetch-height.cpp \
    ${srcdir}/../../test/commands/fetch-history.cpp \
    ${srcdir}/../../test/commands/fetch-pool.cpp \
    ${srcdir}/../../test/commands/fetch-spend.cpp \
    ${srcdir}/../../test/commands/fetch-spenders.cpp \
    ${srcdir}/../../test/commands/fetch-template.cpp \
    ${srcdir}/../../test/commands/fetch-top.cpp \
    ${srcdir}/../../test/commands/fetch-tops.cpp \
    ${srcdir}/../../test/commands/fetch-tx-index.cpp \
    ${srcdir}/../../test/commands/fetch-tx.cpp \
    ${srcdir}/../../test/commands/fetch-utxo.cpp \
    ${srcdir}/../../test/commands/get.cpp \
    ${srcdir}/../../test/commands/hardware.cpp \
    ${srcdir}/../../test/commands/hd-convert.cpp \
    ${srcdir}/../../test/commands/hd-derive.cpp \
    ${srcdir}/../../test/commands/hd-new.cpp \
    ${srcdir}/../../test/commands/hd-private.cpp \
    ${srcdir}/../../test/commands/hd-public.cpp \
    ${srcdir}/../../test/commands/hd-to-account.cpp \
    ${srcdir}/../../test/commands/hd-to-ec.cpp \
    ${srcdir}/../../test/commands/hd-to-public.cpp \
    ${srcdir}/../../test/commands/help.cpp \
    ${srcdir}/../../test/commands/input-set.cpp \
    ${srcdir}/../../test/commands/input-sign.cpp \
    ${srcdir}/../../test/commands/input-validate.cpp \
    ${srcdir}/../../test/commands/match-address.cpp \
    ${srcdir}/../../test/commands/match-script.cpp \
    ${srcdir}/../../test/commands/message-sign.cpp \
    ${srcdir}/../../test/commands/message-validate.cpp \
    ${srcdir}/../../test/commands/mnemonic-decode.cpp \
    ${srcdir}/../../test/commands/mnemonic-encode.cpp \
    ${srcdir}/../../test/commands/mnemonic-to-seed.cpp \
    ${srcdir}/../../test/commands/noise-cert.cpp \
    ${srcdir}/../../test/commands/noise-new.cpp \
    ${srcdir}/../../test/commands/noise-public.cpp \
    ${srcdir}/../../test/commands/p2mr-address.cpp \
    ${srcdir}/../../test/commands/p2mr-control.cpp \
    ${srcdir}/../../test/commands/p521-new.cpp \
    ${srcdir}/../../test/commands/p521-public.cpp \
    ${srcdir}/../../test/commands/p521-sign.cpp \
    ${srcdir}/../../test/commands/qrcode.cpp \
    ${srcdir}/../../test/commands/ripemd160.cpp \
    ${srcdir}/../../test/commands/satoshi-to-btc.cpp \
    ${srcdir}/../../test/commands/script-decode.cpp \
    ${srcdir}/../../test/commands/script-encode.cpp \
    ${srcdir}/../../test/commands/script-to-address.cpp \
    ${srcdir}/../../test/commands/script-to-key.cpp \
    ${srcdir}/../../test/commands/script-to-witness.cpp \
    ${srcdir}/../../test/commands/send-tx.cpp \
    ${srcdir}/../../test/commands/settings.cpp \
    ${srcdir}/../../test/commands/sha160.cpp \
    ${srcdir}/../../test/commands/sha256.cpp \
    ${srcdir}/../../test/commands/sha512.cpp \
    ${srcdir}/../../test/commands/shrincs-public.cpp \
    ${srcdir}/../../test/commands/shrincs-sign.cpp \
    ${srcdir}/../../test/commands/slip39-combine.cpp \
    ${srcdir}/../../test/commands/slip39-decode.cpp \
    ${srcdir}/../../test/commands/slip39-split.cpp \
    ${srcdir}/../../test/commands/sp-address-decode.cpp \
    ${srcdir}/../../test/commands/sp-address-encode.cpp \
    ${srcdir}/../../test/commands/sp-input-hash.cpp \
    ${srcdir}/../../test/commands/sp-key-decode.cpp \
    ${srcdir}/../../test/commands/sp-label.cpp \
    ${srcdir}/../../test/commands/sp-scan-encode.cpp \
    ${srcdir}/../../test/commands/sp-shared.cpp \
    ${srcdir}/../../test/commands/sp-spend-encode.cpp \
    ${srcdir}/../../test/commands/stealth-public.cpp \
    ${srcdir}/../../test/commands/stealth-secret.cpp \
    ${srcdir}/../../test/commands/stealth-shared.cpp \
    ${srcdir}/../../test/commands/subscribe-block.cpp \
    ${srcdir}/../../test/commands/subscribe-template.cpp \
    ${srcdir}/../../test/commands/subscribe-top.cpp \
    ${srcdir}/../../test/commands/subscribe-tx.cpp \
    ${srcdir}/../../test/commands/taproot-control.cpp \
    ${srcdir}/../../test/commands/taproot-root.cpp \
    ${srcdir}/../../test/commands/tls-cert.cpp \
    ${srcdir}/../../test/commands/tls-new.cpp \
    ${srcdir}/../../test/commands/token-new.cpp \
    ${srcdir}/../../test/commands/tx-decode.cpp \
    ${srcdir}/../../test/commands/tx-encode.cpp \
    ${srcdir}/../../test/commands/uri-decode.cpp \
    ${srcdir}/../../test/commands/uri-encode.cpp \
    ${srcdir}/../../test/commands/validate-tx.cpp \
    ${srcdir}/../../test/commands/version.cpp \
    ${srcdir}/../../test/commands/watch-key.cpp \
    ${srcdir}/../../test/commands/watch-tx.cpp \
    ${srcdir}/../../test/commands/wif-to-ec.cpp \
    ${srcdir}/../../test/commands/wif-to-public.cpp \
    ${srcdir}/../../test/commands/witness-decode.cpp \
    ${srcdir}/../../test/commands/witness-encode.cpp \
    ${srcdir}/../../test/commands/witness-to-key.cpp \
    ${srcdir}/../../test/commands/witness-to-script.cpp \
    ${srcdir}/../../test/config/algorithm.cpp \
    ${srcdir}/../../test/config/byte.cpp \
    ${srcdir}/../../test/config/ec_private.cpp \
    ${srcdir}/../../test/config/electrum.cpp \
    ${srcdir}/../../test/config/group.cpp \
    ${srcdir}/../../test/config/hd_key.cpp \
    ${srcdir}/../../test/config/hd_path.cpp \
    ${srcdir}/../../test/config/ip_address.cpp \
    ${srcdir}/../../test/config/json.cpp \
    ${srcdir}/../../test/config/rolls.cpp \
    ${srcdir}/../../test/config/script_type.cpp \
    ${srcdir}/../../test/config/share.cpp \
    ${srcdir}/../../test/config/sighash.cpp \
    ${srcdir}/../../test/config/tls_key.cpp \
    ${srcdir}/../../test/fixture/http_server.cpp

TESTS = test_runner.sh

endif WITH_TESTS

# Installed Binaries.
#==============================================================================
# Target binary 'console/bx'
#------------------------------------------------------------------------------
if WITH_CONSOLE

bin_PROGRAMS = console/bx

console_bx_CPPFLAGS = \
    ${src_libbitcoin_explorer_la_CPPFLAGS}

console_bx_LDFLAGS = \
    ${mingw_program_LDFLAGS} \
    ${mingw_wmain_LDFLAGS} \
    ${src_libbitcoin_explorer_la_LDFLAGS}

console_bx_LDADD = \
    ${src_libbitcoin_explorer_la_LIBS} \
    ${src_libbitcoin_explorer_la_LIBADD}

console_bx_SOURCES = \
    ${srcdir}/../../console/main.cpp

target_console = console/bx

console: ${target_console}

endif WITH_CONSOLE
