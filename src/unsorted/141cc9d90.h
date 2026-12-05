#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc9d90_32 s_14010ab40_32
#define s_141cc9d90_33 s_14010ab40_32
#define s_141cca340_34 s_14039dc10_41
#define s_141cc9d90_36 s_14001de10_33
#define s_141cc9d90_37 s_140036ff0_33
#define s_141cc9d90_38 s_14039dc10_71
#define s_141cc9d90_39 s_14039dc10_72
#define s_141cc9d90_40 s_1400b0140_32
#define s_141cc9d90_41 s_140014250_35
#define s_141cc9d90_44 s_140003fc0_36
#define s_141cc9d90_45 s_140003fc0_36
#define s_141cca2b0_0 s_140007210_32
#define s_141cca2b0_32 s_1400095a0_32
#define s_141cca2f0_0 s_14004cb50_0
#define s_141cca2f0_32 s_140003a10_33
#define s_141cca340_1 s_1418c1be0_1
#define s_141cca340_35 s_1400095a0_32

struct s_141cc9d90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc9d90_34) == 15160, "");
struct s_141cc9d90_35 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1875];
    uint32_t f0x778_32;
    uint8_t _pad_0x77c[564];
    uint64_t f0x9b0_64;
    uint8_t _pad_0x9b8[8];
    uint64_t f0x9c0_64;
    uint8_t _pad_0x9c8[9];
    uint8_t f0x9d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc9d90_35) == 2514, "");
struct s_141cc9d90_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc9d90_42) == 136, "");
struct s_141cc9d90_43 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[52];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc9d90_43) == 544, "");
struct s_141cca340_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cca340_2) == 48, "");
#define s_141cca340_0 class_146697e90
#define s_141cca340_32 class_146699020
#define s_141cca340_33 class_146699020

struct class_146697e90;
struct s_140007210_32;
struct s_14004cb50_0;
struct s_1418c1be0_1;
struct s_141cca340_2;

int32_t sub_141cca2b0(struct s_141cca2b0_0 *a1, uint32_t a2);
int32_t sub_141cca2f0(struct s_141cca2f0_0 *a1, void *a2);
int8_t sub_141cca340(struct class_146697e90 *a1, struct s_141cca340_1 *a2, struct s_141cca340_2 *a3);

#ifdef __cplusplus
}
#endif
