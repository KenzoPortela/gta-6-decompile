#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423ced60_0 s_140a78d40_0
#define s_1423cee10_0 s_14005bce0_47
#define s_1423ceed0_32 s_140001550_32
#define s_1423ceed0_33 s_140054df0_33
#define s_1423cf210_0 s_1423cefe0_0
#define s_1423cf3f0_0 s_1423cefe0_0
#define s_1423cf4c0_0 s_1423cefe0_0
#define s_1423cf5a0_0 s_1423cefe0_0
#define s_1423cefe0_32 s_140001550_32
#define s_1423cefe0_34 s_140003a10_33
#define s_1423cefe0_35 s_140003a10_33
#define s_1423cefe0_36 s_140003a10_33
#define s_1423cefe0_37 s_140003a10_33
#define s_1423cf210_32 s_140001550_32
#define s_1423cf210_33 s_1400b6b50_32
#define s_1423cf210_34 s_14002dec0_36
#define s_1423cf210_35 s_1400b6b50_32
#define s_1423cf210_36 s_14002dec0_36
#define s_1423cf210_37 s_140003a10_33
#define s_1423cf210_39 s_1400364b0_32
#define s_1423cf3e0_0 s_140004850_16
#define s_1423cf4c0_32 s_1403b2c80_32
#define s_1423cf4c0_33 s_1400b6b50_32
#define s_1423cf4c0_34 s_1400b6b50_32
#define s_1423cf4c0_35 s_14002dec0_36
#define s_1423cf6a0_33 s_140014c20_0

struct s_1423cefe0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[3];
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[2];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cefe0_0) == 212, "");
struct s_1423cefe0_33 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[392];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cefe0_33) == 5185, "");
struct s_1423cf210_38 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cf210_38) == 4784, "");
#define s_1423cf6a0_32 class_14641ce20

struct class_1461ce260;
struct class_1461ce2d0;
struct class_1461ce318;
struct s_140a78d40_0;
struct s_14005bce0_47;
struct s_1423cefe0_0;
struct s_1423cefe0_0;
struct s_140004850_16;
struct s_1423cefe0_0;
struct s_1423cefe0_0;
struct s_1423cefe0_0;

extern const uint8_t g_1461ce318[];
extern uint64_t g_149c3b788;
extern uint64_t g_149c3b790;
extern uint64_t g_149c3b798;
extern uint64_t g_149c3b7a0;
extern uint8_t g_14a210ce0[];
extern uint64_t g_14a210ce8;
extern uint64_t g_14a210d18;
extern uint64_t g_14a210d70;
extern uint8_t g_14a210d83;
extern uint32_t g_14a210d90;

void sub_1423ced50(struct s_1423ced60_0 *a1);
void sub_1423ced60(struct s_1423ced60_0 *a1);
uint64_t sub_1423cee10(struct s_1423cee10_0 *a1);
void sub_1423cee40(struct class_1461ce260 *a1);
void sub_1423cee50(void);
int8_t sub_1423ceea0(void *a1);
void sub_1423ceeb0(void);
void sub_1423ceed0(void);
void sub_1423cefb0(struct s_1423cefe0_0 *a1);
void sub_1423cefe0(struct s_1423cefe0_0 *a1);
void sub_1423cf210(struct s_1423cf210_0 *a1);
void sub_1423cf3e0(struct s_1423cf3e0_0 *a1);
void sub_1423cf3f0(struct s_1423cf3f0_0 *a1);
void sub_1423cf4c0(struct s_1423cf4c0_0 *a1);
int32_t sub_1423cf5a0(struct s_1423cf5a0_0 *a1);
void sub_1423cf5d0(void);
void sub_1423cf620(void);
int32_t sub_1423cf6a0(uint8_t a1);

#ifdef __cplusplus
}
#endif
