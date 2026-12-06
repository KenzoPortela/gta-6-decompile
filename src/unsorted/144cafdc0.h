#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cafdc0_0 s_140059e60_1
#define s_144caff30_32 s_140001550_32
#define s_144caff30_33 s_140003a10_33
#define s_144caff30_34 s_140003fc0_33

#define FD_SLOTS_class_14671f200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671f200_vtbl { FD_SLOTS_class_14671f200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f200_vtbl) == 24, "");
#define FD_SLOTS_class_146720738 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720738_vtbl { FD_SLOTS_class_146720738 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720738_vtbl) == 16, "");
#define FD_SLOTS_class_146720748 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720748_vtbl { FD_SLOTS_class_146720748 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720748_vtbl) == 16, "");
#define FD_SLOTS_class_146720758 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720758_vtbl { FD_SLOTS_class_146720758 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720758_vtbl) == 16, "");
#define FD_FIELDS_class_14671f200 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671f200 { union { struct class_14671f200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f200 
#ifdef __cplusplus
struct class_14671f200 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f200) == 24, "");
#define FD_FIELDS_class_146720738
struct class_146720738 { union { struct class_146720738_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720738 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720738) == 8, "");
#define FD_FIELDS_class_146720748
struct class_146720748 { union { struct class_146720748_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720748 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720748) == 8, "");
#define FD_FIELDS_class_146720758
struct class_146720758 { union { struct class_146720758_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720758 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720758) == 8, "");
struct s_144cb0080_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb0080_0) == 20, "");

struct class_14659e650;
struct class_14671f200;
struct class_14671f220;
struct class_146720738;
struct class_146720748;
struct class_146720758;
struct s_140059e60_1;
struct s_144cb0080_0;

extern const uint8_t g_14671f200[];
extern const uint8_t g_146720738[];
extern const uint8_t g_146720748[];
extern const uint8_t g_146720758[];
extern uint64_t g_146df1428;
extern uint64_t g_146df1500;
extern uint64_t g_146df1678;

void sub_144cafdc0(struct s_144cafdc0_0 *a1);
struct class_146720758 *sub_144cafe00(void);
void sub_144cafe30(uint64_t a1, struct class_146720758 *a2);
struct class_14659e650 *class_146720758__vf1(void);
struct class_146720748 *sub_144cafe50(void);
void sub_144cafe80(uint64_t a1, struct class_146720748 *a2);
struct class_14659e650 *class_146720748__vf1(void);
struct class_146720738 *sub_144cafea0(void);
void sub_144cafed0(uint64_t a1, struct class_146720738 *a2);
struct class_14659e650 *class_146720738__vf1(void);
struct class_14671f220 *sub_144cafef0(void);
void sub_144caff20(uint64_t a1, struct class_14671f220 *a2);
struct class_14659e650 *class_14671f200__vf2(void);
struct class_14671f200 *sub_144caffe0(void);
void sub_144cb0010(uint64_t a1, struct class_14671f200 *a2);
struct class_14659e650 *sub_144cb0020(void);
struct s_144cb0080_0 *sub_144cb0030(void);
void sub_144cb0060(uint64_t a1, struct s_144cb0080_0 *a2);
void sub_144cb0070(uint64_t a1, struct s_144cafdc0_0 *a2);
struct s_144cb0080_0 *sub_144cb0080(struct s_144cb0080_0 *a1);

#ifdef __cplusplus
}
#endif
