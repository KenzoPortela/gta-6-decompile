#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e4580_0 s_1400016d0_33
#define s_1424e4580_32 s_140001550_32
#define s_1424e4580_33 s_140003a10_33
#define s_1424e4580_34 s_140038eb0_34
#define s_1424e4580_35 s_1424de8b0_49
#define s_1424e4580_36 s_140aa7f60_35
#define s_1424e4580_38 s_140001440_32
#define s_1424e4580_39 s_140003a10_33
#define s_1424e4580_41 s_140001440_34
#define s_1424e4580_42 s_140001440_34
#define s_1424e4580_43 s_1402f3050_36

struct s_1424e4580_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e4580_37) == 341, "");
struct s_1424e4580_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[102];
            uint32_t f0x27c_32;
            uint8_t _pad_0x280[4];
            uint32_t f0x284_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e4580_40) == 648, "");

struct s_1400016d0_33;

int8_t sub_1424e4580(struct s_1424e4580_0 *a1);

#ifdef __cplusplus
}
#endif
