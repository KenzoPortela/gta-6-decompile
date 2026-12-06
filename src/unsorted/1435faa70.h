#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146472ba0_vtbl { FD_SLOTS_class_146472ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472ba0_vtbl) == 24, "");
#define FD_FIELDS_class_146472ba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146472ba0 { union { struct class_146472ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472ba0 
#ifdef __cplusplus
int8_t vf1(struct s_140014c20_0 *a2); struct class_146472ba0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472ba0) == 16, "");

struct class_146472ba0;

extern const uint8_t g_146472ba0[];

struct class_146472ba0 *sub_1435faa70(void);
void sub_1435faaa0(uint64_t a1, struct class_146472ba0 *a2);

#ifdef __cplusplus
}
#endif
