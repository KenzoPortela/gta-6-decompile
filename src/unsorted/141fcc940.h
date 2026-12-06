#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340520 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340520_vtbl { FD_SLOTS_class_146340520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340520_vtbl) == 24, "");
#define FD_FIELDS_class_146340520 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340520 { union { struct class_146340520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340520 
#ifdef __cplusplus
struct class_146340520 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340520) == 24, "");

struct class_146340520;

extern const uint8_t g_146340520[];

struct class_146340520 *sub_141fcc940(void);

#ifdef __cplusplus
}
#endif
