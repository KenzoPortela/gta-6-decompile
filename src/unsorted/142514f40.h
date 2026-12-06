#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fc710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc710_vtbl { FD_SLOTS_class_1461fc710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc710_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc710 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461fc710 { union { struct class_1461fc710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc710) == 40, "");

struct class_1461fc710;

extern const uint8_t g_1461fc710[];

struct class_1461fc710 *sub_142514f40(void);
void sub_142514f70(uint64_t a1, struct class_1461fc710 *a2);

#ifdef __cplusplus
}
#endif
