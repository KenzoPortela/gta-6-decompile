#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418bdee0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[944];
            uint64_t f0x3b0_64;
            uint64_t f0x3b8_64;
            uint64_t f0x3c0_64;
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[6];
            uint64_t f0x3d0_64;
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[84];
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint64_t f0x440_64;
            uint8_t _pad_0x448[23];
            uint64_t f0x45f_64;
            uint8_t _pad_0x467[1];
            uint64_t f0x468_64;
            uint8_t _pad_0x470[16];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[76];
            uint8_t f0x4d0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1093];
            uint64_t f0x445_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdee0_2) == 1233, "");
#define s_1418bdee0_0 class_14641c458
#define s_1418bdee0_32 class_14641c4c0
#define s_1418bdee0_33 class_146628a10

#define s_1418bdee0_0 class_14641c458
struct class_14641c458;
struct s_1418bdee0_2;

int8_t sub_1418bdee0(struct s_1418bdee0_0 *a1, uint32_t a2, struct s_1418bdee0_2 *a3);

#ifdef __cplusplus
}
#endif
