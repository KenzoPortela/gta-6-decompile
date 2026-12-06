#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130e1e0_0 s_1405f2c20_32
#define s_14130e1e0_32 s_140001550_32
#define s_14130e1e0_33 s_140003a10_33

#define FD_SLOTS_class_146356ec0 \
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
struct class_146356ec0_vtbl { FD_SLOTS_class_146356ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146356ec0_vtbl) == 88, "");
#define FD_FIELDS_class_146356ec0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146356ec0 { union { struct class_146356ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146356ec0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146356ec0) == 24, "");
struct s_14130e1e0_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e1e0_34) == 88, "");
struct s_14130e270_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e270_0) == 64, "");

struct class_146356ec0;
struct s_14004dc20_0;
struct s_1405f2c20_32;
struct s_14130e270_0;

int8_t sub_14130e1e0(struct s_14130e1e0_0 *a1, uint64_t a2);
int8_t sub_14130e270(struct s_14130e270_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
