#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691f08 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691f08_vtbl { FD_SLOTS_class_146691f08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691f08_vtbl) == 16, "");
#define FD_FIELDS_class_146691f08 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6];
struct class_146691f08 { union { struct class_146691f08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691f08 
#ifdef __cplusplus
struct class_146691f08 * ctor(); struct class_146691f08 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691f08) == 32, "");

struct class_146691f08;

extern const uint8_t g_146691f08[];

struct class_146691f08 *sub_1448c2120(void);
void sub_1448c2150(uint64_t a1, struct class_146691f08 *a2);

#ifdef __cplusplus
}
#endif
