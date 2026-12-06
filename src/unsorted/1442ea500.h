#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ea500_35 s_140ea2340_32
#define s_1442ea640_0 s_140ea2340_32
#define s_1442ea700_0 s_140ea2340_32
#define s_1442ea770_35 s_140ea2340_32
#define s_1442ea500_1 s_14002dec0_36
#define s_1442ea770_1 s_14002dec0_36

#define FD_SLOTS_class_1465cad70 \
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
struct class_1465cad70_vtbl { FD_SLOTS_class_1465cad70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cad70_vtbl) == 88, "");
#define FD_FIELDS_class_1465cad70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_1465cad70 { union { struct class_1465cad70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cad70 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465cad70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cad70) == 24, "");
struct s_1442ea500_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea500_32) == 32, "");
struct s_1442ea500_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea500_33) == 40, "");
struct s_1442ea500_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea500_34) == 48, "");
struct s_1442ea500_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea500_36) == 40, "");
struct s_1442ea500_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea500_37) == 48, "");
struct s_1442ea770_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea770_32) == 32, "");
struct s_1442ea770_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea770_33) == 40, "");
struct s_1442ea770_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea770_34) == 48, "");
struct s_1442ea770_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea770_36) == 40, "");
struct s_1442ea770_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ea770_37) == 48, "");

struct class_1465cad70;
struct class_1465cadd0;
struct s_14002dec0_36;
struct s_140ea2340_32;
struct s_140ea2340_32;
struct s_14002dec0_36;

int32_t sub_1442ea640(struct s_1442ea640_0 *a1, float a2);
int8_t sub_1442ea700(struct s_1442ea700_0 *a1);
struct class_1465cad70 *sub_1442ea710(void);
int8_t class_1465cad70__vf1(uint64_t a1, uint32_t a2);
void *class_1465cad70__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
