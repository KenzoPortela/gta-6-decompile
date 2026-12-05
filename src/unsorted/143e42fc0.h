#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e42ff0_32 s_140018760_0
#define s_143e431c0_0 s_140018760_0
#define s_143e439f0_32 s_140001550_32
#define s_143e439f0_33 s_140003a10_33
#define s_143e44630_0 s_140005030_32
#define s_143e44630_32 s_140132610_33
#define s_143e446e0_32 s_140001550_32
#define s_143e446e0_33 s_140001550_33
#define s_143e449c0_1 s_140001550_33
#define s_143e44a00_1 s_143e449c0_1
#define s_143e44d30_1 s_143e449c0_1
#define s_143e45110_3 s_143e449c0_1
#define s_143e45190_0 s_143e449c0_1
#define s_143e452d0_0 s_143e449c0_1

struct s_143e42ff0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e42ff0_0) == 15, "");
struct s_143e435a0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e435a0_33) == 48, "");
struct s_143e43fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint16_t f0x4_16;
            uint8_t f0x6_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e43fe0_0) == 7, "");
#define s_143e43250_0 class_146628a10
#define s_143e435a0_32 class_146628a10
#define s_143e435a0_34 class_146628a10

struct s_143e42ff0_0;
struct s_140018760_0;
struct s_143e43fe0_0;
struct s_140005030_32;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;

extern uint8_t g_1498cc2a8[];
extern uint32_t g_1498cc2ac;
extern uint32_t g_1498cc2b0;
extern uint64_t g_1498cc2f8;
extern uint32_t g_1498cc300;
extern uint16_t g_1498d26ba;

int32_t sub_143e42fc0(uint32_t a1, uint8_t a2);
uint64_t sub_143e42ff0(struct s_143e42ff0_0 *a1, uint64_t a2);
int32_t sub_143e431c0(struct s_143e431c0_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_143e43210(void *a1);
float sub_143e43230(uint8_t a1);
void sub_143e43250(void);
void sub_143e43580(void);
void sub_143e435a0(void);
void sub_143e43900(void);
void sub_143e43940(void);
int8_t sub_143e43960(void);
void sub_143e43980(uint32_t a1, uint8_t a2);
int32_t sub_143e439f0(void *a1);
int8_t sub_143e43ea0(void *a1, uint32_t a2);
int32_t sub_143e43ee0(void *a1, void *a2);
void sub_143e43fe0(struct s_143e43fe0_0 *a1, struct s_143e43fe0_0 *a2, uint64_t a3);
uint64_t sub_143e44630(struct s_143e44630_0 *a1);
void sub_143e446e0(void);
void sub_143e44840(struct s_143e449c0_1 *a1);
int32_t sub_143e449c0(void *a1, struct s_143e449c0_1 *a2);
int8_t sub_143e44a00(void *a1, struct s_143e44a00_1 *a2);
int32_t sub_143e44a50(void *a1, struct s_143e44d30_1 *a2, uint32_t a3);
int32_t sub_143e44d20(uint32_t a1, void *a2);
int32_t sub_143e44d30(uint32_t a1, struct s_143e44d30_1 *a2);
int32_t sub_143e44d50(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t sub_143e45000(void *a1, int64_t a2, uint32_t a3, uint32_t a4);
int32_t sub_143e450e0(void);
int32_t sub_143e450f0(void);
int32_t sub_143e45110(uint8_t a1, void *a2, void *a3, struct s_143e45110_3 *a4);
int32_t sub_143e45150(uint8_t a1);
int32_t sub_143e45170(uint8_t a1, uint32_t a2);
int32_t sub_143e45190(struct s_143e45190_0 *a1);
int32_t sub_143e452c0(uint32_t a1);
int8_t sub_143e452d0(struct s_143e452d0_0 *a1);
uint64_t sub_143e453e0(void);
void sub_143e453f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
