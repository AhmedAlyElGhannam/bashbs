#ifndef STD_TYPES_H
#define STD_TYPES_H

typedef unsigned char uint8;
typedef unsigned short int uint16; 
typedef unsigned long int uint32;
typedef unsigned long long int uint64;

typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long int u32;
typedef unsigned long long int u64;

typedef signed char int8;
typedef signed short int int16;
typedef signed long int int32;
typedef signed long long int int64;

typedef signed char s8;
typedef signed short int s16;
typedef signed long int s32;
typedef signed long long int s64;

typedef float float32;
typedef double float64;

typedef float32 f32;
typedef float64 f64;

// for casting
#define $1 (int8 *)
#define $2 (int 16)
#define $4 (int32)
#define $8 (int64)
#define $c (char *)
#define $i (int)

#define NULL ((void*)0)
#define NULL_CHAR   ('\0')

typedef enum
{
    true = 1,
    false = 0,
} bool;

#endif

