#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c1630_32 s_14010ab40_32
#define s_1418c1630_33 s_14010ab40_32
#define s_1418c1630_0 s_14036ec40_0
#define s_1418c1630_34 s_140014250_35
#define s_1418c1630_35 s_140051bc0_1
#define s_1418c1630_37 s_14001de10_33
#define s_1418c1630_38 s_140051bc0_1
#define s_1418c1630_40 s_14001de10_33
#define s_1418c1630_41 s_14001bfc0_32
#define s_1418c1630_42 s_1401a8010_41
#define s_1418c1630_44 s_14001de10_33
#define s_1418c1630_45 s_14001bfc0_32

struct s_1418c1630_1 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1630_1) == 15192, "");
struct s_1418c1630_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1630_36) == 15160, "");
struct s_1418c1630_39 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1630_39) == 15160, "");
struct s_1418c1630_43 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1630_43) == 15160, "");

struct class_146697e90;
struct s_1418c1630_1;

void sub_1418c1630(struct class_146697e90 *a1, struct s_1418c1630_1 *a2);

#ifdef __cplusplus
}
#endif
