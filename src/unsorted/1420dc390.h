#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dc390_32 s_1400016d0_33
#define s_1420dc390_34 s_140026960_0
#define s_1420dc390_35 s_140703c50_36

#define FD_SLOTS_class_146621eb0 \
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
struct class_146621eb0_vtbl { FD_SLOTS_class_146621eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621eb0_vtbl) == 88, "");
#define FD_FIELDS_class_146621eb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1];
struct class_146621eb0 { union { struct class_146621eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621eb0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621eb0) == 24, "");
struct s_1420dc390_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dc390_33) == 144, "");

struct class_146621eb0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
