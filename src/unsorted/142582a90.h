#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142583db0_0 s_14256c880_0
#define s_142582a90_32 s_140001140_32
#define s_142582a90_33 s_140001550_32
#define s_142582a90_34 s_1400065c0_32
#define s_142582a90_35 s_1400262f0_0
#define s_142582a90_36 s_140001550_32
#define s_142582a90_37 s_14005b720_33
#define s_142582a90_38 s_140014c20_0
#define s_142582a90_39 s_1400065c0_32
#define s_142582a90_40 s_140001140_32
#define s_142582a90_41 s_14007d850_1
#define s_142582a90_42 s_140001140_32
#define s_142582a90_43 s_140001140_32
#define s_142582a90_44 s_140001550_33
#define s_142582a90_45 s_1400065c0_32
#define s_142582a90_46 s_140001140_32
#define s_142582a90_48 s_140007210_32
#define s_142582a90_49 s_140001140_32
#define s_142582a90_50 s_140001550_33
#define s_142583f60_0 s_140003fc0_0
#define s_142583f60_1 s_140003fc0_0
#define s_14256c880_0 s_140003fc0_0

struct s_142582a90_47 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142582a90_47) == 49, "");

struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_142582a90(uint64_t a1, void *a2);
void *sub_142583db0(struct s_142583db0_0 *a1, uint32_t a2);
struct s_142583f60_0 *sub_142583f60(struct s_142583f60_0 *a1, struct s_142583f60_1 *a2);

#ifdef __cplusplus
}
#endif
