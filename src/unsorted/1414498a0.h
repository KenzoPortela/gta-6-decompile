#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414498a0_32 s_140013e80_0
#define s_141449920_32 s_140013e80_0
#define s_141449920_34 s_140691a00_34
#define s_141449920_35 s_140691a00_35
#define s_141449920_36 s_140002320_36
#define s_141449a40_1 s_1400189b0_35

#define FD_SLOTS_class_146336eb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146336eb0_vtbl { FD_SLOTS_class_146336eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336eb0_vtbl) == 104, "");
#define FD_FIELDS_class_146336eb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[3]; \
    uint8_t f0x3f_8; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146336eb0 { union { struct class_146336eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336eb0 
#ifdef __cplusplus
struct class_146336eb0 * deleting_dtor(uint32_t a2); uint64_t sub_1414498a0(); uint64_t sub_141449920(uint32_t a2); uint64_t vf10(struct s_140252dd0_1 *a2, void *a3); uint64_t vf5(struct s_14111dea0_0 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5); uint64_t vf6(struct s_1402529b0_3 *a2, void *a3); void vf1(struct s_1402529b0_3 *a2); void vf11(struct s_1421129a0_3 *a2, uint64_t a3); void vf9(struct s_1402529b0_3 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146336eb0) == 72, "");
struct s_141449920_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449920_33) == 32, "");
#define s_1414498a0_0 class_146336eb0
#define s_141449920_0 class_146336eb0

struct class_146336eb0;
struct s_1400189b0_35;

void *sub_1414498f0(uint32_t a1, void *a2, uint32_t a3);
void *sub_141449a40(uint32_t a1, struct s_141449a40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
