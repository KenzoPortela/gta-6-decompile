#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c37ae0_1 s_1400016d0_33
#define s_145c37ae0_32 s_14038f2e0_39
#define s_145c37ae0_34 s_140015330_32
#define s_140bb45a0_0 s_1400016d0_33

struct s_145c37ae0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[183];
            uint8_t f0xb7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c37ae0_33) == 184, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_145c37ae0(void *a1, struct s_145c37ae0_1 *a2, struct s_140bb45a0_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
