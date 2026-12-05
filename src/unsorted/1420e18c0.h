#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e18c0_32 s_140001440_32
#define s_1420e18c0_33 s_141059350_40
#define s_1420e18c0_35 s_140006c10_32
#define s_1420e18c0_36 s_140082c10_34

#define FD_SLOTS_class_146617b50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146617b50_vtbl { FD_SLOTS_class_146617b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617b50_vtbl) == 88, "");
#define FD_FIELDS_class_146617b50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1];
struct class_146617b50 { union { struct class_146617b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617b50 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617b50) == 24, "");
#define s_1420e18c0_34 class_146377de0

struct class_146617b50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
