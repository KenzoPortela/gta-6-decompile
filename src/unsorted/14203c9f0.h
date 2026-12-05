#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203c9f0_32 s_140034e90_1
#define s_14203c9f0_1 s_140051d40_34
#define s_14203c9f0_2 s_1402018a0_1
#define s_14203c9f0_33 s_140014250_35
#define s_14203c9f0_35 s_140003ab0_36
#define s_14203c9f0_36 s_140216230_35

#define FD_SLOTS_class_146483870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146483870_vtbl { FD_SLOTS_class_146483870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483870_vtbl) == 24, "");
#define FD_FIELDS_class_146483870 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146483870 { union { struct class_146483870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483870 
#ifdef __cplusplus
void vf1(struct s_140051d40_34 *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483870) == 16, "");
struct s_14203c9f0_34 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203c9f0_34) == 472, "");

struct class_146483870;
struct s_140051d40_34;
struct s_1402018a0_1;


#ifdef __cplusplus
}
#endif
