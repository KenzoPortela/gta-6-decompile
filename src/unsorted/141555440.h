#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141555510_33 s_14107c430_32
#define s_141555510_34 s_14107c430_34
#define s_141555440_32 s_140003730_35
#define s_141555510_32 s_140007210_32

#define FD_SLOTS_class_146698860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146698860_vtbl { FD_SLOTS_class_146698860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698860_vtbl) == 40, "");
#define FD_SLOTS_class_146698890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146698890_vtbl { FD_SLOTS_class_146698890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698890_vtbl) == 40, "");
#define FD_FIELDS_class_146698860 \
    uint8_t _pad_0x8[16]; \
    uint8_t f0x18_8;
struct class_146698860 { union { struct class_146698860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698860 
#ifdef __cplusplus
struct class_146698860 * ctor(); void vf4(struct class_146698860 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698860) == 25, "");
#define FD_FIELDS_class_146698890
struct class_146698890 { union { struct class_146698890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698890 
#ifdef __cplusplus
struct class_146698890 * ctor(); void vf4(struct class_146698890 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698890) == 8, "");
struct s_141555670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555670_0) == 25, "");
struct s_141555680_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555680_0) == 33, "");
#define s_141555510_0 class_146698710

struct class_146698710;
struct class_146698860;
struct class_146698890;
struct s_141555670_0;
struct s_141555680_0;

extern const uint8_t g_146698860[];
extern const uint8_t g_146698890[];
extern uint8_t g_149fed718[];
extern uint8_t g_149fed7b8[];

uint64_t sub_141555510(struct class_146698710 *a1);
void sub_141555670(struct s_141555670_0 *a1, uint64_t a2, void *a3, uint8_t a4);
int8_t sub_141555680(struct s_141555680_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5);
void *sub_1415556a0(void);
void *sub_141555700(void);

#ifdef __cplusplus
}
#endif
