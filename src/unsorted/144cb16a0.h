#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671eb90 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671eb90_vtbl { FD_SLOTS_class_14671eb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb90_vtbl) == 16, "");
#define FD_FIELDS_class_14671eb90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14671eb90 { union { struct class_14671eb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eb90 
#ifdef __cplusplus
struct class_14671eb90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb90) == 16, "");

struct class_14671eb90;

extern const uint8_t g_14671eb90[];

struct class_14671eb90 *sub_144cb16a0(void);
void sub_144cb16d0(uint64_t a1, struct class_14671eb90 *a2);

#ifdef __cplusplus
}
#endif
