#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f14150_0 s_140151590_0

struct s_143f14150_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[76];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f14150_2) == 120, "");
#define s_143f14150_32 class_146628a10

struct s_140151590_0;
struct s_143f14150_2;

uint64_t sub_143f14150(struct s_143f14150_0 *a1, uint32_t a2, struct s_143f14150_2 *a3);

#ifdef __cplusplus
}
#endif
