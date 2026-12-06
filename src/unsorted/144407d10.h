#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144407d90_33 s_1402ee3f0_37
#define s_144407d10_32 s_140001440_32
#define s_144407d90_32 s_140001440_32
#define s_144407e70_32 s_140001440_32

#define FD_SLOTS_class_146612290 \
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
struct class_146612290_vtbl { FD_SLOTS_class_146612290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146612290_vtbl) == 88, "");
#define FD_FIELDS_class_146612290 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146612290 { union { struct class_146612290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146612290 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146612290) == 24, "");
struct s_144407e70_33 {
    uint8_t _pad_0x0[1604];
    uint8_t f0x644_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144407e70_33) == 1605, "");

struct class_14659e650;
struct class_146612290;
struct class_1466122f0;
struct s_14004dc20_0;

extern const uint8_t g_146612290[];
extern uint64_t g_146d0ed00;

struct class_14659e650 *class_1466122f0__vf10(void);
void *sub_144407d90(struct s_14004dc20_0 *a1, int32_t a2);
struct class_146612290 *sub_144407de0(void);
void sub_144407e20(uint64_t a1, struct class_146612290 *a2);
int8_t class_146612290__vf1(uint64_t a1, uint32_t a2);
void *class_146612290__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
