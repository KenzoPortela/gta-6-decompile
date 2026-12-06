#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461da000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461da000_vtbl { FD_SLOTS_class_1461da000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da000_vtbl) == 32, "");
#define FD_SLOTS_class_1461df1d0 FD_SLOTS_class_1461da000
struct class_1461df1d0_vtbl { FD_SLOTS_class_1461df1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461df1d0_vtbl) == 32, "");
#define FD_FIELDS_class_1461da000 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461da000 { union { struct class_1461da000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da000 
#ifdef __cplusplus
struct class_1461da000 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da000) == 16, "");
#define FD_FIELDS_class_1461df1d0 FD_FIELDS_class_1461da000 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461df1d0 { union { struct class_1461df1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461df1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461df1d0) == 24, "");

struct class_1461df1d0;

extern const uint8_t g_1461df1d0[];

struct class_1461df1d0 *sub_1423fd830(void);
void sub_1423fd870(uint64_t a1, struct class_1461df1d0 *a2);

#ifdef __cplusplus
}
#endif
