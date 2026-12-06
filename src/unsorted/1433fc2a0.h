#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433fc2a0_2 s_1400554e0_0
#define s_1433fc5b0_32 s_140096f50_44

struct s_1433fc2e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[144];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[1280];
            uint32_t f0x5a8_32;
            uint8_t _pad_0x5ac[149];
            uint8_t f0x641_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1449];
            uint8_t f0x5a9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fc2e0_32) == 1602, "");
#define s_1433fc5b0_0 class_1464019a0
#define s_1433fc5b0_33 class_146628a10

struct class_1464019a0;
struct s_1400554e0_0;


#ifdef __cplusplus
}
#endif
