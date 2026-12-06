#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146679d60 \
    fn_t vf0; \
    fn_t vf1;
struct class_146679d60_vtbl { FD_SLOTS_class_146679d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679d60_vtbl) == 16, "");
#define FD_FIELDS_class_146679d60 \
    uint8_t _pad_0x8[16];
struct class_146679d60 { union { struct class_146679d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679d60) == 24, "");

struct class_146679d60;

extern const uint8_t g_146679d60[];

struct class_146679d60 *sub_14478add0(void);
void sub_14478ae00(uint64_t a1, struct class_146679d60 *a2);

#ifdef __cplusplus
}
#endif
