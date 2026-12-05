#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d8560_0 s_1400016d0_33
#define s_1412d8660_1 s_1400016d0_33
#define s_1412d84f0_0 s_140682190_0
#define s_1412d84f0_32 s_140682190_0
#define s_1412d8560_32 s_140001440_32
#define s_1412d8660_0 s_140001440_32
#define s_1412d8660_33 s_140954ba0_38

#define FD_SLOTS_class_1463eb920 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463eb920_vtbl { FD_SLOTS_class_1463eb920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb920_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb920 \
    uint8_t f0x8_8;
struct class_1463eb920 { union { struct class_1463eb920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb920 
#ifdef __cplusplus
struct class_1463eb920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb920) == 9, "");
struct s_1412d8660_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8660_32) == 4304, "");
#define s_1412d85b0_32 class_146628a10

struct s_140682190_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;

void sub_1412d84f0(struct s_1412d84f0_0 *a1);
int32_t sub_1412d8560(struct s_1412d8560_0 *a1);
void sub_1412d85b0(void);
void sub_1412d8660(struct s_1412d8660_0 *a1, struct s_1412d8660_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
