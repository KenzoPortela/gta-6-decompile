#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb340 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb340_vtbl { FD_SLOTS_class_1462fb340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb340_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb340 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1462fb340 { union { struct class_1462fb340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb340 
#ifdef __cplusplus
struct class_1462fb340 * ctor(); struct class_1462fb340 * ctor_2(uint8_t a2); struct class_1462fb340 * deleting_dtor(uint32_t a2); uint64_t sub_142af8f20(uint8_t a2); uint64_t sub_142af8f30(uint8_t a2); uint64_t vf2(); void sub_142af85f0(uint8_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb340) == 48, "");

struct class_1462fb340;

extern const uint8_t g_1462fb340[];

struct class_1462fb340 *sub_142878890(void);
void sub_1428788c0(uint64_t a1, struct class_1462fb340 *a2);

#ifdef __cplusplus
}
#endif
