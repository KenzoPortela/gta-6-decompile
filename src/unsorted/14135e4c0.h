#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135e4c0_32 s_1400682f0_33
#define s_14135e5c0_0 s_14003be70_32

struct s_14135e4c0_0 {
    uint8_t _pad_0x0[2992];
    uint16_t f0xbb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e4c0_0) == 2994, "");
struct s_14135e4c0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e4c0_33) == 32, "");

struct s_14135e4c0_0;
struct s_14003be70_32;

void sub_14135e4c0(struct s_14135e4c0_0 *a1, uint64_t a2);
uint64_t class_1463d7b90__vf2(void);
uint64_t class_1463d7b70__vf2(void);
void sub_14135e5c0(struct s_14135e5c0_0 *a1);

#ifdef __cplusplus
}
#endif
