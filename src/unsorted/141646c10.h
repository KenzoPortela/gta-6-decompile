#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141646c20_33 s_1400016d0_33
#define s_141646c20_0 s_14048dba0_0
#define s_141646c20_40 s_1404dfaa0_0
#define s_141646c20_32 s_140001550_32
#define s_141646c20_35 s_140150220_38
#define s_141646c20_36 s_140150220_38
#define s_141646c20_37 s_140003a10_33
#define s_141646c20_38 s_140003fc0_33
#define s_141646c20_39 s_140001550_33
#define s_141646c20_42 s_140006c10_32

struct s_141646c20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c20_34) == 56, "");
struct s_141646c20_41 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c20_41) == 136, "");

struct s_14048dba0_0;

uint64_t sub_141646c10(void *a1, uint8_t a2);
uint64_t sub_141646c20(struct s_141646c20_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
