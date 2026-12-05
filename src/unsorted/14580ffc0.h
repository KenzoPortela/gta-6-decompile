#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145810040_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145810040_0) == 52, "");
#define s_1458100e0_0 class_14655d0b0
#define s_1458100f0_0 class_14655d0b0
#define s_145810100_0 class_14655d0b0
#define s_145810110_0 class_14655d0b0
#define s_145810120_0 class_14655d0b0
#define s_145810130_0 class_14655d0b0
#define s_145810140_0 class_14655d0b0
#define s_145810150_0 class_14655d0b0
#define s_145810160_0 class_14655d0b0
#define s_145810170_0 class_14655d0b0
#define s_145810180_0 class_14655d0b0
#define s_145810190_0 class_14655d0b0
#define s_14580ffc0_0 class_14655d1a0

struct class_14655d0b0;
struct class_14655d1a0;
struct s_145810040_0;
#define s_1458100e0_0 class_14655d0b0
struct class_14655d0b0;
#define s_145810100_0 class_14655d0b0
struct class_14655d0b0;

int8_t sub_14580ffc0(struct class_14655d1a0 *a1, void *a2);
void sub_145810040(struct s_145810040_0 *a1, struct class_14655d0b0 *a2);
void sub_1458100e0(struct s_1458100e0_0 *a1, uint32_t a2);
void sub_145810100(struct s_145810100_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
