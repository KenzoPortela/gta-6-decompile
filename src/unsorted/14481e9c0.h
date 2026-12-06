#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146680000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146680000_vtbl { FD_SLOTS_class_146680000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680000_vtbl) == 16, "");
#define FD_FIELDS_class_146680000 \
    uint8_t _pad_0x8[40]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[15];
struct class_146680000 { union { struct class_146680000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680000 
#ifdef __cplusplus
struct class_146680000 * ctor(); struct class_146680000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680000) == 64, "");

struct class_146680000;

extern const uint8_t g_146680000[];

struct class_146680000 *sub_14481e9c0(void);
void sub_14481e9f0(uint64_t a1, struct class_146680000 *a2);

#ifdef __cplusplus
}
#endif
