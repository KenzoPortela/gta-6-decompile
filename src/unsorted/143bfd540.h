#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfd650_0 s_14055fa30_33
#define s_143bfde60_0 s_14005bce0_43

#define FD_SLOTS_class_1465463f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465463f0_vtbl { FD_SLOTS_class_1465463f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465463f0_vtbl) == 24, "");
#define FD_FIELDS_class_1465463f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1465463f0 { union { struct class_1465463f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465463f0 
#ifdef __cplusplus
struct class_1465463f0 * deleting_dtor(uint32_t a2); struct class_1465463f0 * deleting_dtor_2(uint32_t a2); struct class_1465463f0 * deleting_dtor_3(uint32_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465463f0) == 56, "");
struct s_143bfd540_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfd540_0) == 64, "");
struct s_143bfd6c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfd6c0_0) == 16, "");
#define s_143bfd540_32 class_146561d28
#define s_143bfd6c0_32 class_146561d28
#define s_143bfda60_1 class_146561d28

struct class_1465463f0;
struct class_146561d10;
struct class_146561d28;
struct s_143bfd540_0;
struct s_14055fa30_33;
struct s_143bfd6c0_0;
struct s_14005bce0_43;

extern const uint8_t g_146561d28[];

void sub_143bfd540(struct s_143bfd540_0 *a1, uint32_t a2);
void sub_143bfd650(struct s_143bfd650_0 *a1);
uint32_t sub_143bfd6c0(struct s_143bfd6c0_0 *a1, uint32_t a2);
void sub_143bfde60(struct s_143bfde60_0 *a1);

#ifdef __cplusplus
}
#endif
