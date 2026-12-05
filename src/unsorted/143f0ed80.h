#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564b90_vtbl { FD_SLOTS_class_146564b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564b90_vtbl) == 32, "");
#define FD_FIELDS_class_146564b90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146564b90 { union { struct class_146564b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564b90 
#ifdef __cplusplus
struct class_146564b90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564b90) == 312, "");

struct class_146564b90;

extern const uint8_t g_146564b90[];
extern uint64_t g_1499597c8;
extern uint8_t g_1499597d0[];
extern uint32_t g_1499597d4;
extern uint64_t g_1499597d8;
extern uint8_t g_1499597e0[];
extern uint8_t g_149959860[];
extern uint32_t g_149959864;
extern uint64_t g_149959868;
extern uint8_t g_149959870[];
extern uint8_t g_1499598f0[];
extern uint32_t g_1499598f4;
extern uint64_t g_1499598f8;
extern uint8_t g_149959900[];

void sub_143f0ed80(void);

#ifdef __cplusplus
}
#endif
