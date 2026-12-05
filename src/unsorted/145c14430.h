#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c14430_32 s_1400016d0_33
#define s_145c14d30_0 s_1400f5540_0
#define s_145c14430_34 s_140030e90_1
#define s_145c14430_35 s_140389040_33

struct s_145c14430_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2480];
    uint32_t f0x9b8_32;
    uint8_t _pad_0x9bc[52];
    uint32_t f0x9f0_32;
    uint32_t f0x9f4_32;
    union { uint32_t f0x9f8_32; float f0x9f8_f32; };
    uint8_t _pad_0x9fc[460];
    uint32_t f0xbc8_32;
    uint8_t _pad_0xbcc[12];
    uint32_t f0xbd8_32;
    uint8_t _pad_0xbdc[12];
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[468];
    uint8_t f0xdc0_8;
    uint8_t _pad_0xdc1[13499];
    uint32_t f0x427c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c14430_2) == 17024, "");
struct s_145c14430_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[307];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[5096];
    uint32_t f0x1560_32;
    uint32_t f0x1564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c14430_33) == 5480, "");

struct class_1463d84e0;
struct s_145c14430_2;
struct s_1400f5540_0;

void sub_145c14d30(struct s_145c14d30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
