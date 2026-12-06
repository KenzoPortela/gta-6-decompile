#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655b980 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655b980_vtbl { FD_SLOTS_class_14655b980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b980_vtbl) == 16, "");
#define FD_FIELDS_class_14655b980 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655b980 { union { struct class_14655b980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b980) == 16, "");

struct class_14655b980;

extern const uint8_t g_14655b980[];

struct class_14655b980 *sub_143e3cfa0(void);
void sub_143e3cfd0(uint64_t a1, struct class_14655b980 *a2);

#ifdef __cplusplus
}
#endif
