#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143453b50_0 {
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
    uint64_t f0x610_64;
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453b50_0) == 1568, "");
struct s_143453b50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t _pad_0xb6[18];
            uint8_t f0xc8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[177];
            uint8_t f0xb1_8;
            uint8_t f0xb2_8;
            uint8_t f0xb3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453b50_1) == 201, "");

struct s_143453b50_0;
struct s_143453b50_1;

extern const v256_t g_146170da0;
extern const v256_t g_146170de0;
extern const v256_t g_146170e20;

void sub_143453b50(struct s_143453b50_0 *a1, struct s_143453b50_1 *a2);

#ifdef __cplusplus
}
#endif
