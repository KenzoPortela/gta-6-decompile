#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14442be30_32 s_140001550_32
#define s_14442be30_33 s_140003a10_33
#define s_14442be30_34 s_140003fc0_33

#define FD_SLOTS_class_146600ef0 \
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
struct class_146600ef0_vtbl { FD_SLOTS_class_146600ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146600ef0_vtbl) == 88, "");
#define FD_FIELDS_class_146600ef0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146600ef0 { union { struct class_146600ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146600ef0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146600ef0) == 40, "");

struct class_146600ef0;

extern const uint8_t g_146600ef0[];

struct class_146600ef0 *sub_14442be30(void);

#ifdef __cplusplus
}
#endif
