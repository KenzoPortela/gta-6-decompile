#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aadf40_32 s_140001550_32
#define s_144aadf40_33 s_1400095e0_32
#define s_144aadf40_34 s_14014bac0_33

struct s_144aadf40_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aadf40_1) == 36, "");

struct s_144aadf40_1;

extern uint8_t g_14a922fc8[];
extern uint32_t g_14a922fcc;
extern uint64_t g_14a922fd0;
extern uint32_t g_14a922fd8;

void sub_144aadf40(uint64_t a1, struct s_144aadf40_1 *a2);
void sub_144aae160(void);

#ifdef __cplusplus
}
#endif
