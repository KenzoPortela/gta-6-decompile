#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340560_vtbl { FD_SLOTS_class_146340560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340560_vtbl) == 24, "");
#define FD_FIELDS_class_146340560 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340560 { union { struct class_146340560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340560 
#ifdef __cplusplus
struct class_146340560 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140490ae0_38 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340560) == 24, "");

struct class_146340560;

extern const uint8_t g_146340560[];

struct class_146340560 *sub_142beae00(void);
void sub_142beae30(uint64_t a1, struct class_146340560 *a2);

#ifdef __cplusplus
}
#endif
