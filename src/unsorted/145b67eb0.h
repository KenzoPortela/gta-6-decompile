#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b68310_0 s_140bf5280_0
#define s_145b68510_33 s_1416cbe00_0
#define s_145b68440_0 s_140036d30_32
#define s_145b68490_33 s_14003afa0_32
#define s_145b68510_32 s_14003afa0_32
#define s_145b686e0_1 s_14007bb30_1
#define s_145b688c0_0 s_14003d350_38

struct s_145b686e0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b686e0_0) == 68, "");
#define s_145b68490_32 class_146628a10

struct class_146627820;
struct s_140bf5280_0;
struct s_140036d30_32;
struct s_145b686e0_0;
struct s_14007bb30_1;
struct s_14003d350_38;

extern uint8_t g_149e25c20[];
extern uint32_t g_149e25c24;
extern uint32_t g_149e25c28;
extern uint32_t g_149e25c2c;
extern uint8_t g_149e25c30;
extern uint32_t g_149e25c4c;

int8_t sub_145b682f0(void);
void sub_145b68310(struct s_145b68310_0 *a1);
void sub_145b68330(struct s_145b68440_0 *a1);
void sub_145b68360(void);
void sub_145b683a0(void);
void sub_145b683f0(void);
void sub_145b68440(struct s_145b68440_0 *a1);
void sub_145b68490(void);
void sub_145b68510(void);
void sub_145b68590(void);
void sub_145b686e0(struct s_145b686e0_0 *a1, struct s_145b686e0_1 *a2, uint32_t a3);
void sub_145b688c0(struct s_145b688c0_0 *a1, uint8_t a2);
int32_t sub_145b688d0(uint32_t a1);
int8_t sub_145b68910(uint32_t a1);

#ifdef __cplusplus
}
#endif
