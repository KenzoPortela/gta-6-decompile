#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632f400_vtbl { FD_SLOTS_class_14632f400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f400_vtbl) == 24, "");
#define FD_FIELDS_class_14632f400 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14632f400 { union { struct class_14632f400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f400) == 16, "");

struct class_14632f400;

extern const uint8_t g_14632f400[];

struct class_14632f400 *sub_142ac2f20(void);
void sub_142ac2f50(uint64_t a1, struct class_14632f400 *a2);

#ifdef __cplusplus
}
#endif
