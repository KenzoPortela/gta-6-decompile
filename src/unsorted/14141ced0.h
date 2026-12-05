#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14141ced0_0 s_1413ab2b0_0
#define s_1413ab2b0_0 s_1402abb50_0

struct s_14141cf20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[864];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[36];
            uint32_t f0x388_32;
            uint8_t _pad_0x38c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[904];
            uint64_t f0x388_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141cf20_0) == 912, "");

struct s_1402abb50_0;
struct s_14141cf20_0;

void sub_14141ced0(struct s_14141ced0_0 *a1);
uint128_t sub_14141cf20(struct s_14141cf20_0 *a1);

#ifdef __cplusplus
}
#endif
