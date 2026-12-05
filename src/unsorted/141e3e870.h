#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e3e870_42 s_1400016d0_33
#define s_141e3e870_46 s_1400016d0_33
#define s_141e3e870_56 s_1400016d0_33
#define s_141e3e870_40 s_1406d1780_3
#define s_141e3e870_45 s_1406d1780_3
#define s_141e3e870_55 s_1406d1780_3
#define s_141e3e870_41 s_140e69ee0_32
#define s_141e3e870_32 s_140001440_32
#define s_141e3e870_34 s_14008e140_35
#define s_141e3e870_35 s_1400262f0_0
#define s_141e3e870_36 s_14048b060_32
#define s_141e3e870_37 s_14048af70_32
#define s_141e3e870_39 s_140245e50_32
#define s_141e3e870_43 s_140001440_32
#define s_141e3e870_47 s_140001440_32
#define s_141e3e870_49 s_14100e780_34
#define s_141e3e870_52 s_1400f9c40_32
#define s_141e3e870_53 s_14003c490_41
#define s_141e3e870_54 s_14003c490_43
#define s_141e3e870_57 s_140001440_32

struct s_141e3e870_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_33) == 4232, "");
struct s_141e3e870_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_38) == 136, "");
struct s_141e3e870_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_44) == 48, "");
struct s_141e3e870_48 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_48) == 48, "");
struct s_141e3e870_50 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_50) == 736, "");
struct s_141e3e870_51 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_51) == 16, "");
struct s_141e3e870_58 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e870_58) == 48, "");

void sub_141e3e870(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
