#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720618 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146720618_vtbl { FD_SLOTS_class_146720618 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720618_vtbl) == 16, "");
#define FD_FIELDS_class_146720618 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146720618 { union { struct class_146720618_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720618 
#ifdef __cplusplus
struct class_146720618 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720618) == 24, "");

struct class_146720618;

extern const uint8_t g_146720618[];

struct class_146720618 *sub_144cb1890(void);
void sub_144cb18d0(uint64_t a1, struct class_146720618 *a2);

#ifdef __cplusplus
}
#endif
