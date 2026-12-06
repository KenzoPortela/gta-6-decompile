#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c4fb0_32 s_140001550_32
#define s_1432c4fb0_33 s_140003a10_33
#define s_1432c4fb0_34 s_140003fc0_33
#define s_1432c4fb0_35 s_140003a10_33
#define s_1432c5060_0 s_1400e8c30_0

#define FD_SLOTS_class_1463ea0c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ea0c0_vtbl { FD_SLOTS_class_1463ea0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea0c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463ea0c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32;
struct class_1463ea0c0 { union { struct class_1463ea0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea0c0 
#ifdef __cplusplus
struct class_1463ea0c0 * ctor(); struct class_1463ea0c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea0c0) == 56, "");

struct class_1463ea0c0;
struct s_1400e8c30_0;

extern const uint8_t g_1463ea0c0[];

struct class_1463ea0c0 *sub_1432c4f70(void);
void sub_1432c4fa0(uint64_t a1, struct class_1463ea0c0 *a2);
struct s_1432c5060_0 *sub_1432c5060(struct s_1432c5060_0 *a1);

#ifdef __cplusplus
}
#endif
