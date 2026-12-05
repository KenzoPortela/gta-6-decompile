#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203e160_33 s_1401bcff0_0
#define s_14203e160_1 s_14002dec0_36
#define s_14203e160_32 s_1403c72a0_33
#define s_14203e160_34 s_1403c72a0_35
#define s_14203e160_35 s_14190a140_44
#define s_14203e160_36 s_140014c20_0
#define s_14203e160_38 s_140003340_34
#define s_14203e160_39 s_140057c80_38
#define s_14203e160_40 s_1400095e0_35
#define s_14203e160_41 s_140014650_34
#define s_14203e160_42 s_1400095e0_35
#define s_14203e160_43 s_140014650_34
#define s_14203e160_44 s_140019090_34
#define s_14203e160_45 s_14000b810_32
#define s_14203e160_46 s_140003340_34
#define s_14203e160_47 s_140014650_34

#define FD_SLOTS_class_1464832c0 \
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
struct class_1464832c0_vtbl { FD_SLOTS_class_1464832c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464832c0_vtbl) == 88, "");
#define FD_FIELDS_class_1464832c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464832c0 { union { struct class_1464832c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464832c0 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464832c0) == 24, "");
struct s_14203e160_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203e160_37) == 72, "");

struct class_1464832c0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
