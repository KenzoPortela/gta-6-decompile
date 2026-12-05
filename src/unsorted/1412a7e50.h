#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a7e50_0 s_140f97fe0_0
#define s_1412a7eb0_34 s_1400882c0_35

struct s_1412a7eb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7eb0_32) == 32, "");
struct s_1412a7eb0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7eb0_33) == 52, "");
#define s_1412a7e50_32 class_146333980
#define s_1412a7eb0_0 class_1465a3d30

struct s_140f97fe0_0;
#define s_1412a7eb0_0 class_1465a3d30
struct class_1465a3d30;

extern uint32_t g_1499a8118;

void sub_1412a7e50(struct s_1412a7e50_0 *a1);
void sub_1412a7eb0(struct s_1412a7eb0_0 *a1);
int8_t sub_1412a82e0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
