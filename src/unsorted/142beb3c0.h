#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340500 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340500_vtbl { FD_SLOTS_class_146340500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340500_vtbl) == 24, "");
#define FD_FIELDS_class_146340500 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340500 { union { struct class_146340500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340500 
#ifdef __cplusplus
struct class_146340500 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140490ae0_38 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340500) == 24, "");

struct class_146340500;

extern const uint8_t g_146340500[];

void sub_142beb3c0(uint64_t a1, struct class_146340500 *a2);

#ifdef __cplusplus
}
#endif
