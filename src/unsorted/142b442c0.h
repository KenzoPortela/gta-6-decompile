#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146334560 \
    fn_t vf0; \
    fn_t vf1;
struct class_146334560_vtbl { FD_SLOTS_class_146334560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334560_vtbl) == 16, "");
#define FD_FIELDS_class_146334560 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146334560 { union { struct class_146334560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146334560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334560) == 16, "");

struct class_146334560;

extern const uint8_t g_146334560[];

struct class_146334560 *sub_142b442c0(void);
void sub_142b442f0(uint64_t a1, struct class_146334560 *a2);

#ifdef __cplusplus
}
#endif
