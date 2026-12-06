#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ba920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ba920_vtbl { FD_SLOTS_class_1461ba920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba920_vtbl) == 72, "");
#define FD_FIELDS_class_1461ba920 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[2]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[12]; \
    uint32_t f0x24_32;
struct class_1461ba920 { union { struct class_1461ba920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba920 
#ifdef __cplusplus
int32_t sub_1423286d0(uint16_t a2); int32_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5); struct class_1461ba920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba920) == 40, "");

struct class_1461ba920;

void sub_142328600(uint64_t a1, struct class_1461ba920 *a2);

#ifdef __cplusplus
}
#endif
