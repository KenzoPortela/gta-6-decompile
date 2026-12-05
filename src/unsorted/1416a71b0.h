#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a7240_0 s_140095400_0

#define FD_SLOTS_class_146340320 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340320_vtbl { FD_SLOTS_class_146340320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340320_vtbl) == 40, "");
#define FD_FIELDS_class_146340320 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340320 { union { struct class_146340320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340320 
#ifdef __cplusplus
struct class_146340320 * deleting_dtor(uint32_t a2); void * vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340320) == 24, "");

struct class_146340320;
struct s_140095400_0;

extern const uint8_t g_146340320[];

void sub_1416a7240(struct s_1416a7240_0 *a1);

#ifdef __cplusplus
}
#endif
