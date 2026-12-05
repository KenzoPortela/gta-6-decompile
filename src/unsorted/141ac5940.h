#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac5940_32 s_1400c7c00_0
#define s_141ac5940_33 s_14001de10_33
#define s_141ac5940_34 s_140051bc0_1
#define s_141ac5940_36 s_14001de10_33
#define s_141ac5940_37 s_14001de10_33
#define s_141ac5940_38 s_1401a8010_41
#define s_141ac5940_40 s_14001de10_33
#define s_141ac5940_41 s_14001bfc0_32
#define s_141ac5940_42 s_14001bfc0_32
#define s_141ac5940_44 s_14001de10_33
#define s_141ac5940_45 s_140060340_1

struct s_141ac5940_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5940_35) == 15160, "");
struct s_141ac5940_39 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5940_39) == 15160, "");
struct s_141ac5940_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[61];
            uint8_t f0x3d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5940_43) == 64, "");

struct class_1465e3740;


#ifdef __cplusplus
}
#endif
