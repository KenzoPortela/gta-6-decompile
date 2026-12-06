#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dade00_32 s_140001550_32
#define s_141dade00_33 s_1400f1840_0
#define s_141dade00_34 s_140003a10_33
#define s_141dade00_35 s_140038eb0_34

struct s_141dade00_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[241];
            uint8_t f0x307_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dade00_36) == 776, "");
#define s_141dade00_1 class_1462e6510

#define s_141dade00_1 class_1462e6510
struct class_1462e6510;

uint64_t sub_141dade00(uint32_t a1, struct s_141dade00_1 *a2);

#ifdef __cplusplus
}
#endif
