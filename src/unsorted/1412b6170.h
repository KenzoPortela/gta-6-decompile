#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b6170_32 s_140003340_34
#define s_144dd2b90_0 s_1402f3050_36
#define s_144dd2e20_1 s_1400016d0_33

struct s_1412b6170_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[86];
            uint16_t f0x56_16;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[87];
            uint8_t f0x57_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6170_1) == 92, "");

struct s_1412b6170_1;
struct s_1402f3050_36;
struct s_1400016d0_33;

void class_1461ddad0__vf17(uint64_t a1, struct s_1412b6170_1 *a2, uint32_t a3, struct s_144dd2e20_1 *a4);
void sub_1412b6250(struct s_144dd2b90_0 *a1, uint32_t a2, void *a3);
void sub_1412b62b0(void *a1, struct s_144dd2b90_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
