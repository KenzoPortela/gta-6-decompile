#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a8e2b0_34 s_1400016d0_33
#define s_145a8eba0_32 s_1400016d0_33
#define s_145a8e2b0_1 s_14196f770_1
#define s_145a8eba0_1 s_14196f770_1
#define s_145a8eba0_33 s_14196f770_32
#define s_145a8eb70_1 s_141a49f80_43
#define s_145a8eb70_32 s_141a49f80_43
#define s_145a8e2b0_32 s_14057eb70_48
#define s_145a8e2b0_33 s_1401a1f00_32
#define s_145a8e2b0_35 s_140082570_33
#define s_145a8e2b0_36 s_14059fc70_1
#define s_145a8e2b0_37 s_1401a8fa0_52
#define s_145a8e2b0_38 s_1426a48f0_33
#define s_145a8e2b0_39 s_1401f7500_130
#define s_145a8e2b0_41 s_140a2cb30_32
#define s_145a8e2b0_42 s_140dda4f0_34
#define s_141d0f3e0_1 s_1400016d0_33

struct s_145a8e2b0_40 {
    uint8_t _pad_0x0[608];
    union { uint32_t f0x260_32; float f0x260_f32; };
    union { uint32_t f0x264_32; float f0x264_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8e2b0_40) == 616, "");
#define s_145a8e2b0_0 class_1465bf0d0
#define s_145a8eba0_0 class_1465bf0d0

struct class_1465bf0d0;
struct s_1400016d0_33;
struct s_14196f770_1;
struct s_141a49f80_43;
struct s_14196f770_1;

uint64_t sub_145a8e2b0(struct class_1465bf0d0 *a1, struct s_145a8e2b0_1 *a2, struct s_141d0f3e0_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9);
int32_t sub_145a8eb70(void *a1, struct s_145a8eb70_1 *a2);
void sub_145a8eba0(struct class_1465bf0d0 *a1, struct s_145a8eba0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
