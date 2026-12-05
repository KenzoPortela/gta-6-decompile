#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340680 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340680_vtbl { FD_SLOTS_class_146340680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340680_vtbl) == 40, "");
#define FD_FIELDS_class_146340680 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146340680 { union { struct class_146340680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340680 
#ifdef __cplusplus
void vf3(struct s_143beb090_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340680) == 16, "");

struct class_146340680;

extern const uint8_t g_146340680[];

void sub_142bea950(uint64_t a1, struct class_146340680 *a2);

#ifdef __cplusplus
}
#endif
