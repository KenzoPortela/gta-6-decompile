#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14371f8c0_32 s_140001550_32
#define s_14371f8c0_33 s_140003a10_33
#define s_14371f8c0_34 s_140003fc0_33

#define FD_SLOTS_class_1464f4eb0 \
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
struct class_1464f4eb0_vtbl { FD_SLOTS_class_1464f4eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4eb0_vtbl) == 88, "");
#define FD_FIELDS_class_1464f4eb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint64_t f0x1c_64; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[4]; \
    uint32_t f0x2c_32; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; };
struct class_1464f4eb0 { union { struct class_1464f4eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f4eb0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1464f4eb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4eb0) == 56, "");

struct class_1464f4eb0;

extern const uint8_t g_1464f4eb0[];

struct class_1464f4eb0 *sub_14371f880(void);
void sub_14371f8b0(uint64_t a1, struct class_1464f4eb0 *a2);

#ifdef __cplusplus
}
#endif
