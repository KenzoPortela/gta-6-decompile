#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145055f40_3 s_140063cc0_0
#define s_145055f40_32 s_145055f40_0
#define s_145055f40_33 s_140063cc0_0

struct s_145055f40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145055f40_0) == 8, "");

struct s_145055f40_0;
struct s_140063cc0_0;

extern const uint8_t g_1461b2028[];

uint64_t sub_145055f40(struct s_145055f40_0 *a1, uint64_t a2, uint8_t a3, struct s_145055f40_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8);
int32_t sub_145056340(uint8_t a1);

#ifdef __cplusplus
}
#endif
