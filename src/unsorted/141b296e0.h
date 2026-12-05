#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b296e0_32 s_1402018a0_1
#define s_141b29a60_32 s_14001b020_1

struct s_141b29a30_0 {
    uint8_t _pad_0x0[10308];
    uint32_t f0x2844_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29a30_0) == 10312, "");
struct s_141b29a60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint16_t f0x9_16;
            uint8_t f0xb_8;
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29a60_0) == 20, "");

struct class_1463b09f0;
struct s_141b29a30_0;
struct s_141b29a60_0;
#define s_14584e3b0_0 class_1463b4f30
struct class_1463b4f30;

extern uint8_t g_147f01028[];
extern uint8_t g_147f01038[];

void sub_141b29a30(struct s_141b29a30_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_141b29a60(struct s_141b29a60_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
