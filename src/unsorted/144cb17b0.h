#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671eb70 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671eb70_vtbl { FD_SLOTS_class_14671eb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb70_vtbl) == 16, "");
#define FD_FIELDS_class_14671eb70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671eb70 { union { struct class_14671eb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eb70 
#ifdef __cplusplus
struct class_14671eb70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb70) == 16, "");

struct class_14671eb70;

extern const uint8_t g_14671eb70[];

struct class_14671eb70 *sub_144cb17b0(void);
void sub_144cb17e0(uint64_t a1, struct class_14671eb70 *a2);

#ifdef __cplusplus
}
#endif
