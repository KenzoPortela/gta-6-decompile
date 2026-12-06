#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146637590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146637590_vtbl { FD_SLOTS_class_146637590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637590_vtbl) == 88, "");
#define FD_FIELDS_class_146637590 \
    uint8_t f0x8_8; \
    uint16_t f0x9_16; \
    uint16_t f0xb_16;
struct class_146637590 { union { struct class_146637590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637590 
#ifdef __cplusplus
struct class_146637590 * ctor(); struct s_1445af860_16 * vf6(struct s_140b576f0_1 *a2, uint32_t a3); uint64_t vf8(struct s_1445af920_1 *a2); void * vf10(void *a2); void sub_1445af720(uint64_t a2); void vf1(struct s_1445af770_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637590) == 13, "");
struct s_144596350_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596350_0) == 1056, "");
struct s_144596350_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596350_32) == 32, "");

struct s_144596350_0;

void *sub_144596350(struct s_144596350_0 *a1);

#ifdef __cplusplus
}
#endif
