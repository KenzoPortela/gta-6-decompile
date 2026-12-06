#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f440 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14655f440_vtbl { FD_SLOTS_class_14655f440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f440_vtbl) == 24, "");
#define FD_FIELDS_class_14655f440 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655f440 { union { struct class_14655f440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f440 
#ifdef __cplusplus
struct class_14655f440 * ctor(); struct class_14655f440 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f440) == 16, "");

struct class_14655f440;

extern const uint8_t g_14655f440[];

struct class_14655f440 *sub_143ed0ea0(void);
void sub_143ed0ed0(uint64_t a1, struct class_14655f440 *a2);

#ifdef __cplusplus
}
#endif
