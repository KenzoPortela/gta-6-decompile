#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b54610_34 s_1400016d0_33
#define s_141b54610_39 s_140545330_37
#define s_141b54610_32 s_140001550_32
#define s_141b54610_33 s_14064d710_41
#define s_141b54610_35 s_140003a10_33
#define s_141b54610_36 s_140003a10_33
#define s_141b54610_37 s_140003a10_33
#define s_141b54610_38 s_140003a10_33
#define s_141b54610_40 s_140004ce0_1
#define s_141b54610_41 s_140001440_34
#define s_141b54610_42 s_1400019e0_34
#define s_141b54610_43 s_140003a10_33
#define s_141b54610_44 s_140003a10_33
#define s_141b54610_45 s_140014c20_0
#define s_141b54610_46 s_140001440_34
#define s_141b54610_48 s_140001440_32
#define s_141b54610_49 s_1400019e0_34
#define s_141b54610_50 s_14038fb80_32
#define s_141b54610_51 s_140003a10_33
#define s_141b54610_52 s_140003a10_33
#define s_141b54610_53 s_14182f130_33
#define s_141b54610_55 s_14182f130_33
#define s_141b54610_56 s_140003a10_33
#define s_141b54610_57 s_140003a10_33
#define s_141b54610_58 s_140003a10_33
#define s_141b54610_59 s_140003a10_33

struct s_141b54610_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[326];
            uint8_t f0x146_8;
            uint8_t _pad_0x147[1];
            uint8_t f0x148_8;
            uint8_t _pad_0x149[3];
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[335];
            uint8_t f0x14f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b54610_1) == 336, "");
struct s_141b54610_54 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[1188];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b54610_54) == 1624, "");
#define s_141b54610_0 class_1463b5c60
#define s_141b54610_47 class_1463b5c60

#define s_141b54610_0 class_1463b5c60
struct class_1463b5c60;
struct s_141b54610_1;

void sub_141b54610(struct s_141b54610_0 *a1, struct s_141b54610_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
