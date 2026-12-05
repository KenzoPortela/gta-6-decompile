#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cdb90_0 s_1400016d0_33
#define s_1453cdb90_33 s_140002320_36
#define s_1453cdb90_34 s_1402768f0_0
#define s_1453cdb90_35 s_140002320_36
#define s_1453cdb90_36 s_1401a8fa0_43
#define s_1453cdb90_38 s_14022a990_33

struct s_1453cdb90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[392];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[12];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[1192];
            uint64_t f0x650_64;
            uint8_t _pad_0x658[8];
            uint64_t f0x660_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[402];
            uint8_t f0x192_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cdb90_32) == 1640, "");
struct s_1453cdb90_37 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[24];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cdb90_37) == 281, "");

struct s_1400016d0_33;

int32_t sub_1453cdb90(struct s_1453cdb90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
