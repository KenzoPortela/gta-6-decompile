#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e58ce0_36 s_14002cd70_36
#define s_144e58ce0_32 s_1401338a0_32
#define s_144e58ce0_33 s_140384900_34
#define s_144e58ce0_34 s_1401aded0_32
#define s_144e58ce0_35 s_1401ccf30_0
#define s_144e59120_32 s_140001830_35
#define s_144e59150_32 s_140151170_32
#define s_144e59220_32 s_1400ff250_0
#define s_144e59220_33 s_1417ee020_40
#define s_144e59290_32 s_14000bb80_33
#define s_144e59290_33 s_140001830_35
#define s_144e592d0_32 s_140006c10_32
#define s_144e59360_33 s_140040610_33
#define s_144e59390_32 s_140183fc0_32
#define s_144e59390_33 s_1401aded0_32
#define s_144e59390_34 s_140001440_32
#define s_144e593d0_32 s_1401338a0_32

struct s_144e591d0_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e591d0_32) == 848, "");
struct s_144e59360_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e59360_32) == 40, "");

extern uint32_t g_14927f97c;
extern uint32_t g_14927f980;
extern uint32_t g_14927f984;
extern uint32_t g_14927f988;
extern uint32_t g_14927f98c;
extern uint32_t g_14927f990;
extern uint32_t g_14927f9dc;
extern uint32_t g_14927f9e0;
extern uint32_t g_14927f9e4;
extern uint32_t g_14927f9e8;
extern uint32_t g_14927f9ec;
extern uint32_t g_14927f9f0;

void sub_144e58ce0(void);
int8_t sub_144e59120(uint32_t a1);
uint64_t sub_144e59150(uint32_t a1);
int8_t sub_144e591a0(void *a1);
void *sub_144e591d0(uint32_t a1);
uint64_t sub_144e59220(uint32_t a1, uint32_t a2);
void *sub_144e59290(void);
uint64_t sub_144e592d0(uint32_t a1);
int32_t sub_144e59350(void);
int32_t sub_144e59360(void);
int32_t sub_144e59390(uint32_t a1);
int32_t sub_144e593d0(void);

#ifdef __cplusplus
}
#endif
