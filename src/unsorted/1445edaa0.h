#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445edac0_36 s_1402bd670_32
#define s_1445edac0_38 s_1402bd670_32
#define s_1445edac0_39 s_1402bd670_32
#define s_1445edac0_2 s_140596330_39
#define s_1445edac0_35 s_14003b570_1
#define s_1445edac0_37 s_14003b570_1

struct s_1445edac0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445edac0_1) == 24, "");
struct s_1445edac0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445edac0_33) == 64, "");
struct s_1445edac0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445edac0_34) == 148, "");
#define s_1445edac0_32 class_146634c98

struct s_1445edac0_1;
struct s_140596330_39;

extern const uint8_t g_14663fce8[];

void *sub_1445edaa0(uint32_t a1);
void sub_1445edac0(void *a1, struct s_1445edac0_1 *a2, struct s_1445edac0_2 *a3);

#ifdef __cplusplus
}
#endif
