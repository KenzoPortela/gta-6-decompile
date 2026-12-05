#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145721a80_0 s_140107cf0_0
#define s_145721aa0_33 s_14003afa0_32

struct s_145721a00_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[112];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[123];
            uint32_t f0x7b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145721a00_1) == 127, "");
#define s_145721aa0_32 class_146628a10

struct s_145721a00_1;
struct s_140107cf0_0;

extern uint64_t g_146908900;

void sub_1457219a0(uint32_t a1);
void sub_1457219f0(void);
void sub_145721a00(void *a1, struct s_145721a00_1 *a2);
void sub_145721a80(struct s_145721a80_0 *a1);
void sub_145721aa0(void);

#ifdef __cplusplus
}
#endif
