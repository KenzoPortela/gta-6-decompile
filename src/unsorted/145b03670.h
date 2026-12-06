#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b037c0_33 s_1416cbe00_0
#define s_145b03840_33 s_1416cbe00_0
#define s_145b038e0_33 s_1416cbe00_0
#define s_145b03980_33 s_1416cbe00_0
#define s_145b03a20_33 s_1416cbe00_0
#define s_145b03670_32 s_14000c2f0_34
#define s_145b03690_32 s_14031f860_0
#define s_145b036e0_32 s_140001140_32
#define s_145b03770_33 s_140071140_32
#define s_145b037c0_32 s_14003afa0_32
#define s_145b03840_32 s_14003afa0_32
#define s_145b038e0_32 s_14003afa0_32
#define s_145b03980_32 s_14003afa0_32
#define s_145b03a20_32 s_14003afa0_32
#define s_144fd9d80_16 s_1401ebae0_34

struct s_145b036e0_0 {
    uint8_t _pad_0x0[657120];
    uint64_t f0xa06e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b036e0_0) == 657128, "");
struct s_145b03770_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1044];
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b03770_32) == 1064, "");

struct s_1401ebae0_34;
struct s_145b036e0_0;

void sub_145b03670(void);
void sub_145b03690(void);
uint64_t sub_145b036d0(void);
void *sub_145b036e0(struct s_145b036e0_0 *a1);
void *sub_145b03760(void *a1, void *a2);
void sub_145b03770(void);
void sub_145b037c0(void);
struct s_144fd9d80_16 *sub_145b03840(void);
void sub_145b038e0(void);
void sub_145b03980(void);
void sub_145b03a20(void);

#ifdef __cplusplus
}
#endif
