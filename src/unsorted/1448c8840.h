#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693d88 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693d88_vtbl { FD_SLOTS_class_146693d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d88_vtbl) == 16, "");
#define FD_FIELDS_class_146693d88
struct class_146693d88 { union { struct class_146693d88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d88) == 8, "");

struct class_146693d88;

extern const uint8_t g_146693d88[];

struct class_146693d88 *sub_1448c8840(void);
void sub_1448c8870(uint64_t a1, struct class_146693d88 *a2);

#ifdef __cplusplus
}
#endif
