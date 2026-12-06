#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6c270_34 s_140004430_0
#define s_144e6c270_0 s_140031a00_0
#define s_144e6c270_33 s_14004c170_33
#define s_144e6ce90_0 s_14004c170_33
#define s_144e6c270_2 s_140040ec0_56
#define s_144e6c270_3 s_1407f0320_2
#define s_144e6c270_32 s_140001550_32
#define s_144e6c270_35 s_140031a00_38
#define s_144e6c270_36 s_14002eb40_36
#define s_144e6c270_37 s_14002eb40_36
#define s_144e6c270_38 s_14002eb40_36
#define s_144e6c270_39 s_1400fabc0_1
#define s_144e6c270_40 s_14002eb40_36
#define s_144e6c270_41 s_14010f240_37
#define s_144e6c270_42 s_14002eb40_36
#define s_144e6c270_43 s_140d78030_34
#define s_144e6ce20_32 s_1401432d0_34
#define s_144e6ce60_1 s_140064f50_2
#define s_144e6ce60_32 s_14002eb40_36
#define s_144e6ce60_33 s_14002eb40_36
#define s_144e6ce90_32 s_140430870_37
#define s_14004c8a0_0 s_140004430_0

struct s_144e6ce20_1 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6ce20_1) == 132, "");
#define s_144e6c270_1 class_1466d0d20

struct s_140004430_0;
struct s_140031a00_0;
#define s_144e6c270_1 class_1466d0d20
struct class_1466d0d20;
struct s_140040ec0_56;
struct s_1407f0320_2;
struct s_144e6ce20_1;
struct s_140064f50_2;
struct s_14004c170_33;

void sub_144e6c270(struct s_144e6c270_0 *a1, struct s_144e6c270_1 *a2, struct s_144e6c270_2 *a3, struct s_144e6c270_3 *a4);
void sub_144e6cda0(struct s_14004c8a0_0 *a1, uint16_t a2, uint64_t a3);
void *sub_144e6cdb0(void);
void sub_144e6cdc0(void *a1, uint16_t a2, uint32_t a3, uint64_t a4);
void *sub_144e6cdd0(void);
void sub_144e6cdf0(void *a1, uint16_t a2, uint32_t a3, uint64_t a4);
uint64_t sub_144e6ce20(uint8_t a1, struct s_144e6ce20_1 *a2);
uint64_t class_1466d0d20__vf10(uint64_t a1, struct s_144e6ce60_1 *a2);
void *sub_144e6ce90(struct s_144e6ce90_0 *a1);

#ifdef __cplusplus
}
#endif
