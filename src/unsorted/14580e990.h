#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14580eba0_0 s_140003fc0_0
#define s_14580ec60_0 s_140003fc0_0
#define s_14580ed80_0 s_140003fc0_0
#define s_14580ef50_0 s_140003fc0_0
#define s_14580f050_0 s_140003fc0_0
#define s_14580f260_0 s_140003fc0_0
#define s_14580f360_0 s_140070be0_0

struct s_14580e990_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[232];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[80];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580e990_0) == 384, "");
struct s_14580f3d0_0 {
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[16];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580f3d0_0) == 952, "");

struct class_1465ce778;
struct class_1465ce798;
struct class_1465ce7a8;
struct class_1465ce7d0;
struct class_1465ce828;
struct class_1465ce848;
struct class_1465ce858;
struct class_1465ce888;
struct class_1465ce898;
struct class_1465ce8b8;
struct class_1465d8098;
struct class_1465d80d0;
struct class_1465d8168;
struct class_1465d8178;
struct s_14580e990_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140070be0_0;
struct s_14580f3d0_0;

extern const uint8_t g_1465ce798[];
extern const uint8_t g_1465ce7d0[];
extern const uint8_t g_1465ce828[];
extern const uint8_t g_1465ce848[];
extern const uint8_t g_1465ce858[];
extern const uint8_t g_1465ce898[];

void sub_14580e990(struct s_14580e990_0 *a1);
void sub_14580eba0(struct s_14580eba0_0 *a1);
void sub_14580ec60(struct s_14580ec60_0 *a1);
void sub_14580ed80(struct s_14580ed80_0 *a1);
void sub_14580ef50(struct s_14580ef50_0 *a1);
void sub_14580f050(struct s_14580f050_0 *a1);
struct class_1465ce7d0 *sub_14580f200(struct class_1465ce7d0 *a1, uint32_t a2);
void sub_14580f260(struct s_14580f260_0 *a1);
void sub_14580f360(struct s_14580f360_0 *a1);
uint64_t sub_14580f3d0(struct s_14580f3d0_0 *a1);

#ifdef __cplusplus
}
#endif
