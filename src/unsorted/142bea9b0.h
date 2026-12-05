#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340620_vtbl { FD_SLOTS_class_146340620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340620_vtbl) == 40, "");
#define FD_FIELDS_class_146340620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146340620 { union { struct class_146340620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340620 
#ifdef __cplusplus
void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340620) == 16, "");

struct class_146340620;

extern const uint8_t g_146340620[];

void sub_142bea9b0(uint64_t a1, struct class_146340620 *a2);

#ifdef __cplusplus
}
#endif
