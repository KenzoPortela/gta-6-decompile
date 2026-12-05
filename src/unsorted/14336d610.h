#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14336d610_0 s_14022fbc0_32
#define s_14336d610_33 s_142c20a40_0
#define s_14336d610_44 s_142c88c90_0
#define s_14336d610_32 s_1400d0d50_35
#define s_14336d610_36 s_1402c6290_83
#define s_14336d610_37 s_1400ff240_0
#define s_14336d610_40 s_140007210_32
#define s_14336d610_42 s_140082570_33
#define s_14336d610_43 s_141096750_0
#define s_14336d610_47 s_1402c6290_83
#define s_14336d610_48 s_1400ff240_0
#define s_14336d610_49 s_1407b2650_41
#define s_14336d610_51 s_1400ff240_0

struct s_14336d610_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_34) == 64, "");
struct s_14336d610_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_35) == 40, "");
struct s_14336d610_38 {
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_38) == 1552, "");
struct s_14336d610_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_39) == 48, "");
struct s_14336d610_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_45) == 64, "");
struct s_14336d610_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_46) == 40, "");
struct s_14336d610_50 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336d610_50) == 48, "");
#define s_14336d610_41 class_1462e6510

struct s_14022fbc0_32;

float sub_14336d610(struct s_14336d610_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
