#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435d4260_35 s_140004430_0
#define s_1435d4260_50 s_140006660_38
#define s_1435d4260_46 s_140031a00_35
#define s_1435d4260_36 s_140032520_39
#define s_1435d4260_38 s_140032520_39
#define s_1435d4260_41 s_140032520_39
#define s_1435d4260_54 s_140032520_39
#define s_1435d4260_56 s_140032520_39
#define s_1435d4260_32 s_140001550_32
#define s_1435d4260_33 s_140003a10_33
#define s_1435d4260_34 s_14005a470_34
#define s_1435d4260_37 s_1401218b0_32
#define s_1435d4260_39 s_140003a10_33
#define s_1435d4260_40 s_14005a470_37
#define s_1435d4260_42 s_140118cb0_43
#define s_1435d4260_43 s_14002eb40_36
#define s_1435d4260_44 s_1402aa5c0_1
#define s_1435d4260_45 s_140003a10_33
#define s_1435d4260_49 s_14002eb40_36
#define s_1435d4260_51 s_140003a10_33
#define s_1435d4260_52 s_140fe48b0_45
#define s_1435d4260_53 s_1401218b0_32
#define s_1435d4260_55 s_14005a470_37

struct s_1435d4260_47 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d4260_47) == 16, "");
struct s_1435d4260_48 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d4260_48) == 68, "");

extern uint8_t g_146b5272d;
extern uint16_t g_148d3bc3e;
extern uint64_t g_148d3bc68;

void sub_1435d4260(void);

#ifdef __cplusplus
}
#endif
