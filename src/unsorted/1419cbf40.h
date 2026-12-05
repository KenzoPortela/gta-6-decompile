#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cbf40_32 s_140003340_34
#define s_1419cc2b0_32 s_140003340_34
#define s_1419ccb20_32 s_140003340_34

struct s_1419cc2b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cc2b0_0) == 104, "");
struct s_1419cc690_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint16_t f0x14_16;
            uint8_t _pad_0x16[10];
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint16_t f0x2c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
            uint8_t _pad1_0x16[16];
            uint64_t f0x26_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cc690_0) == 46, "");

struct s_1419cc2b0_0;
struct s_1419cc690_0;

extern uint32_t g_147c32628;
extern uint64_t g_147c32630;

void sub_1419cbf40(void);
void sub_1419cc2b0(struct s_1419cc2b0_0 *a1);
void sub_1419cc690(struct s_1419cc690_0 *a1, void *a2, uint64_t a3);
void sub_1419ccb20(void);

#ifdef __cplusplus
}
#endif
