#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146340480_vtbl { FD_SLOTS_class_146340480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340480_vtbl) == 32, "");
#define FD_FIELDS_class_146340480 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146340480 { union { struct class_146340480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340480) == 16, "");

struct class_146340480;

extern const uint8_t g_146340480[];

struct class_146340480 *sub_141fcc9a0(void);

#ifdef __cplusplus
}
#endif
