#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552c0a0_32 s_140001550_32
#define s_14552c0a0_33 s_140003a10_33
#define s_14552c0a0_35 s_140057c80_38
#define s_14552c0a0_36 s_1400bf480_34
#define s_14552c0a0_37 s_140384c90_32

struct s_14552c0a0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552c0a0_2) == 16, "");
struct s_14552c0a0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552c0a0_34) == 20, "");

struct s_14552c0a0_2;

extern uint64_t g_14ab77034;

int32_t sub_14552c0a0(void *a1, void *a2, struct s_14552c0a0_2 *a3);

#ifdef __cplusplus
}
#endif
