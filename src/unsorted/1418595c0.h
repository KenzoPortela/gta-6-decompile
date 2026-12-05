#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418595c0_32 s_140001440_32
#define s_1418595c0_33 s_140007b80_0
#define s_1418595c0_34 s_140001830_35

#define FD_SLOTS_class_14661a110 \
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
struct class_14661a110_vtbl { FD_SLOTS_class_14661a110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a110_vtbl) == 88, "");
#define FD_FIELDS_class_14661a110 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14661a110 { union { struct class_14661a110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a110 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661a110) == 32, "");
struct s_1418595c0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418595c0_35) == 32, "");

struct class_14661a110;
struct s_14004dc20_0;

extern const uint8_t g_146767b98[];

int8_t sub_141859a40(float a1, float a2);
void sub_141859a50(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);
__regs_t sub_141859ac0(void *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
