#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a6d70_32 s_14006a390_1
#define s_1414a6d70_33 s_14006a390_1
#define s_1414a6fe0_0 s_1400f1680_0
#define s_1414a6d70_1 s_141474ef0_1
#define s_1414a6fe0_33 s_1414a6fe0_32

struct s_1414a6d70_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1056];
            union { uint32_t f0x420_32; float f0x420_f32; };
            union { uint32_t f0x424_32; float f0x424_f32; };
            uint16_t f0x428_16;
            uint8_t _pad_0x42a[2];
            uint32_t f0x42c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1064];
            uint32_t f0x428_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6d70_2) == 1072, "");
struct s_1414a6fe0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6fe0_32) == 40, "");

struct s_141474ef0_1;
struct s_1414a6d70_2;
struct s_1400f1680_0;

int8_t sub_1414a6d70(uint64_t a1, struct s_1414a6d70_1 *a2, struct s_1414a6d70_2 *a3);
void *sub_1414a6fe0(struct s_1414a6fe0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
