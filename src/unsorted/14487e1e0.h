#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487e380_36 s_1400016d0_33
#define s_14487e380_37 s_140090fb0_0
#define s_14487e380_34 s_140240890_32
#define s_14487e1e0_32 s_140001550_32
#define s_14487e1e0_33 s_140003a10_33
#define s_14487e1e0_34 s_140003a10_33
#define s_14487e1e0_36 s_140002320_36
#define s_14487e1e0_37 s_1400019e0_34
#define s_14487e380_32 s_140001550_32
#define s_14487e380_35 s_140003a10_33
#define s_14487e380_38 s_1417ee020_40

struct s_14487e1e0_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487e1e0_35) == 84, "");
struct s_14487e380_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487e380_0) == 56, "");
struct s_14487e380_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487e380_33) == 76, "");

struct class_1466890a0;
struct s_14487e380_0;

int32_t sub_14487e380(struct s_14487e380_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
