#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412aa510_1 s_1400ff2c0_1
#define s_1412aa510_32 s_140465aa0_0

#define FD_SLOTS_class_146504c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504c00_vtbl { FD_SLOTS_class_146504c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504c00_vtbl) == 32, "");
#define FD_FIELDS_class_146504c00 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146504c00 { union { struct class_146504c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504c00 
#ifdef __cplusplus
struct class_146504c00 * vf0(uint32_t a2); uint64_t vf3(struct s_1400ff2c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504c00) == 32, "");

struct class_146504c00;
struct s_1400ff2c0_1;

void *sub_1412aa620(uint32_t a1);

#ifdef __cplusplus
}
#endif
