#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145496660_33 s_1406ae750_34
#define s_145496820_1 s_14025a090_1

struct s_145496660_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[22];
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145496660_32) == 72, "");
struct s_145496820_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145496820_0) == 8, "");
#define s_145496660_0 class_146699e40

#define s_145496660_0 class_146699e40
struct class_146699e40;
struct s_145496820_0;
struct s_14025a090_1;

void sub_145496660(struct s_145496660_0 *a1, uint8_t a2);
void sub_145496820(struct s_145496820_0 *a1, struct s_145496820_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
