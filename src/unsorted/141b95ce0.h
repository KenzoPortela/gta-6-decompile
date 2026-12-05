#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b95d40_0 s_1409d8bb0_32

struct s_141b95ce0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[3];
            uint64_t f0xb7_64;
            uint8_t _pad_0xbf[45];
            uint64_t f0xec_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b95ce0_0) == 244, "");

struct s_141b95ce0_0;
struct s_1409d8bb0_32;

struct s_141b95ce0_0 *sub_141b95ce0(struct s_141b95ce0_0 *a1);
struct s_141b95d40_0 *sub_141b95d40(struct s_141b95d40_0 *a1);

#ifdef __cplusplus
}
#endif
