#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142403090_1 s_1401cbc20_1
#define s_1424033a0_32 s_1401338a0_32
#define s_1424033a0_37 s_1401338a0_32
#define s_1424033a0_38 s_1401338a0_32
#define s_142403840_32 s_142255eb0_0

#define FD_SLOTS_class_1461dcb50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461dcb50_vtbl { FD_SLOTS_class_1461dcb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb50_vtbl) == 40, "");
#define FD_FIELDS_class_1461dcb50 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;
struct class_1461dcb50 { union { struct class_1461dcb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcb50 
#ifdef __cplusplus
__regs_t vf3(); int32_t vf1(); struct class_1461dcb50 * deleting_dtor(uint32_t a2); uint64_t sub_14583b500(uint64_t a2); uint64_t sub_14583b500(uint64_t a2, uint64_t x1); uint64_t sub_14583b500(uint64_t a2, uint64_t x1, uint64_t x2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb50) == 40, "");
struct s_142403150_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142403150_32) == 344, "");
struct s_142403150_33 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142403150_33) == 984, "");
struct s_142403150_34 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142403150_34) == 408, "");
struct s_142403150_35 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142403150_35) == 408, "");
struct s_1424033a0_34 {
    uint8_t _pad_0x0[1552];
    uint32_t f0x610_32;
    uint8_t _pad_0x614[12];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424033a0_34) == 1576, "");
struct s_1424033a0_35 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424033a0_35) == 408, "");
struct s_1424033a0_36 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424033a0_36) == 408, "");
#define s_1424033a0_33 class_146628a10
#define s_1424033a0_39 class_146628a10

struct class_1461d2420;
struct class_1461dcb50;
struct class_1465fbc80;
struct s_1401cbc20_1;

extern const uint8_t g_1461d2420[];
extern uint32_t g_147599d74;
extern uint64_t g_147599db8;
extern v256_t g_14764c190;
extern v256_t g_14764c210;

void sub_142402b50(void);
void class_1461dcb50__vf2(void);
void sub_142403070(uint64_t a1);
void sub_142403090(void *a1, struct s_142403090_1 *a2);
void sub_1424030d0(void);
void sub_1424033a0(struct class_1461d2420 *a1);
void sub_142403810(void);
void sub_142403840(void);

#ifdef __cplusplus
}
#endif
