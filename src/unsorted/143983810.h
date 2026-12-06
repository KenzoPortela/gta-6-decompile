#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143983cb0_32 s_140003c80_0
#define s_143983990_0 s_1400f8e20_33
#define s_143983b80_32 s_140150f90_33
#define s_143983d90_0 s_1412e0310_34

#define FD_SLOTS_class_14651fbe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor;
struct class_14651fbe0_vtbl { FD_SLOTS_class_14651fbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fbe0_vtbl) == 48, "");
#define FD_FIELDS_class_14651fbe0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16;
struct class_14651fbe0 { union { struct class_14651fbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fbe0 
#ifdef __cplusplus
struct class_14651fbe0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fbe0) == 20, "");
struct s_143983dc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143983dc0_0) == 129, "");

struct class_14651fbe0;
struct s_1400f8e20_33;
struct s_1412e0310_34;
struct s_143983dc0_0;

extern uint64_t g_149096ff0;
extern uint16_t g_149098a4a;
extern uint32_t g_149098f60;
extern uint32_t g_149098f64;
extern uint64_t g_149098f68;
extern uint32_t g_149098f70;
extern uint32_t g_149098f74;
extern uint64_t g_149098f78;
extern uint32_t g_149098f80;
extern uint32_t g_149098f84;
extern uint64_t g_149098f88;
extern uint16_t g_14909974a;
extern uint16_t g_14a943df2;
extern uint16_t g_14a9d607a;

void sub_143983810(void);
void sub_143983850(void);
void sub_143983870(void);
void sub_143983880(void);
int32_t sub_143983890(void);
void sub_1439838d0(void);
void sub_1439838e0(void);
void sub_1439838f0(void);
void sub_143983900(void);
void sub_143983940(void);
void sub_143983960(void);
void sub_143983970(void);
struct s_143983990_0 *sub_143983990(struct s_143983990_0 *a1);
void sub_1439839d0(void);
void sub_143983a30(void);
void sub_143983a50(void);
void sub_143983ae0(void);
int32_t sub_143983af0(void);
void sub_143983b00(void);
void sub_143983b10(void);
void sub_143983b20(void);
void sub_143983b40(void);
uint64_t sub_143983b70(void);
void class_14651fbe0__vf1(void);
int16_t class_14651fbe0__vf2(uint64_t a1, uint32_t a2, uint64_t a3, uint8_t a4);
int16_t class_14651fbe0__vf3(void);
int16_t class_14651fbe0__vf4(void);
void sub_143983d90(struct s_143983d90_0 *a1);
struct s_143983dc0_0 *sub_143983dc0(struct s_143983dc0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
