#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144767630_1 s_1400016d0_33
#define s_1447676a0_1 s_1400016d0_33
#define s_1447676f0_1 s_1400016d0_33
#define s_144767770_0 s_1400016d0_33
#define s_144767770_1 s_1400016d0_33
#define s_144767630_32 s_140080b90_33
#define s_1447676a0_16 s_140007210_32
#define s_1447676f0_2 s_140001440_32
#define s_141db50a0_1 s_1400016d0_33

#define FD_SLOTS_class_146674730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146674730_vtbl { FD_SLOTS_class_146674730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674730_vtbl) == 32, "");
#define FD_FIELDS_class_146674730 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146674730 { union { struct class_146674730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146674730 
#ifdef __cplusplus
void vf2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146674730) == 16, "");

struct class_146674730;
struct class_146674770;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

struct s_1447676a0_16 *class_146674750__vf2(uint64_t a1, struct s_1447676a0_1 *a2);
void sub_144767770(struct s_144767770_0 *a1, struct s_144767770_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
