#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146354b20 \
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
struct class_146354b20_vtbl { FD_SLOTS_class_146354b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354b20_vtbl) == 88, "");
#define FD_FIELDS_class_146354b20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146354b20 { union { struct class_146354b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354b20) == 16, "");

struct class_146354b20;

extern const uint8_t g_146354b20[];

struct class_146354b20 *sub_142ceebf0(void);
void sub_142ceec30(uint64_t a1, struct class_146354b20 *a2);

#ifdef __cplusplus
}
#endif
